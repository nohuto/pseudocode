/*
 * XREFs of ?Release@CShellDispatch@@UEAAKXZ @ 0x1801DE090
 * Callers:
 *     ?Release@CShellDispatch@@W7EAAKXZ @ 0x180181870 (-Release@CShellDispatch@@W7EAAKXZ.c)
 *     ?Release@CShellDispatch@@WEA@EAAKXZ @ 0x180181890 (-Release@CShellDispatch@@WEA@EAAKXZ.c)
 *     CShellDispatch_CreateInstance @ 0x180660F00 (CShellDispatch_CreateInstance.c)
 * Callees:
 *     ??_ECShellDispatch@@MEAAPEAXI@Z @ 0x18065F3D4 (--_ECShellDispatch@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellDispatch::Release(CShellDispatch *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CShellDispatch::`vector deleting destructor'(this, 1u);
  return v1;
}
