/*
 * XREFs of ??_EHolographicPositioner@@UEAAPEAXI@Z
 * Callers:
 *     ??_EHolographicPositioner@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1HolographicPositioner@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

HolographicPositioner *__fastcall HolographicPositioner::`vector deleting destructor'(
        HolographicPositioner *this,
        char a2)
{
  HolographicPositioner::~HolographicPositioner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
