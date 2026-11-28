/*
 * XREFs of ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x1801AD136
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x18032C880 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x180334B18 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CExplorerBrowser::_CleanupFrame(CExplorerBrowser *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 51);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
    IUnknown_SetSite(*((IUnknown **)this + 51), 0LL);
  }
  v3 = *((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  *((_QWORD *)this + 50) = 0LL;
}
