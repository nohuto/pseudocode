/*
 * XREFs of ?Release@CShellDispatch@@UEAAKXZ @ 0x1801DE500
 * Callers:
 *     ?Release@CShellDispatch@@W7EAAKXZ @ 0x180181DC0 (-Release@CShellDispatch@@W7EAAKXZ.c)
 *     ?Release@CShellDispatch@@WEA@EAAKXZ @ 0x180181DE0 (-Release@CShellDispatch@@WEA@EAAKXZ.c)
 *     CShellDispatch_CreateInstance @ 0x1806604C0 (CShellDispatch_CreateInstance.c)
 * Callees:
 *     ??_ECShellDispatch@@MEAAPEAXI@Z @ 0x18065E994 (--_ECShellDispatch@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellDispatch::Release(CShellDispatch *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CShellDispatch::`vector deleting destructor'(this, 1u);
  return v1;
}
