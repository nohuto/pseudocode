/*
 * XREFs of ?OnExplorerWindowReady@CDefView@@UEAAJXZ @ 0x18006D5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A94A0 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnExplorerWindowReady(CDefView *this)
{
  __int64 v2; // rcx

  CDefView::_FireEvent((CDefView *)((char *)this - 256), 221, 0LL);
  v2 = *((_QWORD *)this + 126);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 384LL))(v2);
  return 0LL;
}
