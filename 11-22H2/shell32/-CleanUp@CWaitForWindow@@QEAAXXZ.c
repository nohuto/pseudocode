/*
 * XREFs of ?CleanUp@CWaitForWindow@@QEAAXXZ @ 0x18039AD78
 * Callers:
 *     ??1CWaitForWindow@@AEAA@XZ @ 0x18039AD3C (--1CWaitForWindow@@AEAA@XZ.c)
 *     SHOpenOrGetWebBrowserApp @ 0x18039B1E0 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CWaitForWindow::CleanUp(CWaitForWindow *this)
{
  _QWORD *v1; // rbx
  __int64 v3; // rcx

  v1 = (_QWORD *)((char *)this + 16);
  if ( *((_DWORD *)this + 3) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 48LL))(*v1);
    *((_DWORD *)this + 3) = 0;
  }
  v3 = *v1;
  *v1 = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
