/*
 * XREFs of ?IsDialogClosed@CAutoPlayUI@@UEAAHXZ @ 0x180164DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoPlayUI::IsDialogClosed(CAutoPlayUI *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  CAutoPlayUI *v2; // rdi

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v2 = this;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  LODWORD(v2) = *(_DWORD *)(*((_QWORD *)v2 + 2) + 400LL);
  LeaveCriticalSection(v1);
  return (unsigned int)v2;
}
