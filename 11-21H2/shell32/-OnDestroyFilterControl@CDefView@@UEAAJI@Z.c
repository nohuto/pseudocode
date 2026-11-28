/*
 * XREFs of ?OnDestroyFilterControl@CDefView@@UEAAJI@Z @ 0x18022DB70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z @ 0x18021AFF0 (--$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z.c)
 *     ?OnCancelAsyncFilters@CDefView@@UEAAJI@Z @ 0x18022D7B0 (-OnCancelAsyncFilters@CDefView@@UEAAJI@Z.c)
 */

__int64 __fastcall CDefView::OnDestroyFilterControl(IUnknown **this)
{
  IUnknown *v2; // rcx
  IUnknown *v3; // rcx

  CDefView::OnCancelAsyncFilters((CDefView *)this);
  v2 = this[97];
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    SafeRelease<IFilterControl>((__int64 *)this + 97);
  }
  v3 = this[86];
  this[86] = 0LL;
  if ( v3 )
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
  return 0LL;
}
