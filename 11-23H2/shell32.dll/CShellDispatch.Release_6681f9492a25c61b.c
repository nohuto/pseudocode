/*
 * XREFs of ?Release@CShellDispatch@@UEAAKXZ
 * Callers:
 *     ?Release@CShellDispatch@@W7EAAKXZ
 *     ?Release@CShellDispatch@@WEA@EAAKXZ
 *     CShellDispatch_CreateInstance
 * Callees:
 *     ??_ECShellDispatch@@MEAAPEAXI@Z
 */

__int64 __fastcall CShellDispatch::Release(CShellDispatch *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
  {
    CShellDispatch::`vector deleting destructor'(this, 1);
  }
  return v1;
}
