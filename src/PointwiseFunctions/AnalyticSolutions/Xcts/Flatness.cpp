// Distributed under the MIT License.
// See LICENSE.txt for details.

#include "PointwiseFunctions/AnalyticSolutions/Xcts/Flatness.hpp"

#include "Utilities/GenerateInstantiations.hpp"

namespace Xcts::Solutions {
template <int ConformalMatterScale>
bool operator==(const Flatness<ConformalMatterScale>& /*lhs*/,
                const Flatness<ConformalMatterScale>& /*rhs*/) {
  return true;
}

template <int ConformalMatterScale>
bool operator!=(const Flatness<ConformalMatterScale>& lhs,
                const Flatness<ConformalMatterScale>& rhs) {
  return not(lhs == rhs);
}
}  // namespace Xcts::Solutions

#define CONFORMAL_MATTER_SCALE(data) BOOST_PP_TUPLE_ELEM(0, data)

#define INSTANTIATE_CLASS(_, data)                                         \
  template class Xcts::Solutions::Flatness<CONFORMAL_MATTER_SCALE(data)>;  \
  template bool Xcts::Solutions::operator==(                               \
      const Xcts::Solutions::Flatness<CONFORMAL_MATTER_SCALE(data)>& lhs,  \
      const Xcts::Solutions::Flatness<CONFORMAL_MATTER_SCALE(data)>& rhs); \
  template bool Xcts::Solutions::operator!=(                               \
      const Xcts::Solutions::Flatness<CONFORMAL_MATTER_SCALE(data)>& lhs,  \
      const Xcts::Solutions::Flatness<CONFORMAL_MATTER_SCALE(data)>& rhs);

GENERATE_INSTANTIATIONS(INSTANTIATE_CLASS, (0, 6, 8))

#undef DTYPE
#undef CONFORMAL_MATTER_SCALE
#undef INSTANTIATE_CLASS
