/*
 * XREFs of ?Release@CFilterControl@@UEAAKXZ @ 0x180247900
 * Callers:
 *     ?Release@CFilterControl@@W7EAAKXZ @ 0x1801376E0 (-Release@CFilterControl@@W7EAAKXZ.c)
 *     ?Release@CFilterControl@@WBA@EAAKXZ @ 0x180137700 (-Release@CFilterControl@@WBA@EAAKXZ.c)
 *     CFilterControl_CreateInstance @ 0x180249960 (CFilterControl_CreateInstance.c)
 * Callees:
 *     ??_GCFilterControl@@EEAAPEAXI@Z @ 0x180246CB8 (--_GCFilterControl@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFilterControl::Release(CFilterControl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CFilterControl::`scalar deleting destructor'(this, 1);
  return v1;
}
