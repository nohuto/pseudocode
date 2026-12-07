/*
 * XREFs of ??_ECKeyboardOcclusionMitigation@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardOcclusionMitigation@@EEAA@XZ
 */

CKeyboardOcclusionMitigation *__fastcall CKeyboardOcclusionMitigation::`vector deleting destructor'(
        CKeyboardOcclusionMitigation *this,
        char a2)
{
  CKeyboardOcclusionMitigation::~CKeyboardOcclusionMitigation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
