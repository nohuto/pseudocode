/*
 * XREFs of ?Release@CBooleanCheckMarkControl@@UEAAKXZ
 * Callers:
 *     CBooleanCheckMarkControl_CreateInstance
 * Callees:
 *     ??_ECBooleanCheckMarkControl@@EEAAPEAXI@Z
 */

__int64 __fastcall CBooleanCheckMarkControl::Release(CBooleanCheckMarkControl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CBooleanCheckMarkControl::`vector deleting destructor'(this, 1);
  }
  return v1;
}
