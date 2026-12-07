/*
 * XREFs of ?OnExplorerWindowReady@CDefView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::OnExplorerWindowReady(CDefView *this)
{
  __int64 v2; // rcx

  CDefView::_FireEvent((CDefView *)((char *)this - 256), 221, 0LL);
  v2 = *((_QWORD *)this + 126);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 384LL))(v2);
  }
  return 0LL;
}
