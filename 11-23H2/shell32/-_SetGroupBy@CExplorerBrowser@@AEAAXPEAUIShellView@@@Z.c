/*
 * XREFs of ?_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x180334174
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x180334328 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CExplorerBrowser::_SetGroupBy(CExplorerBrowser *this, struct IShellView *a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &v3) >= 0 )
  {
    if ( *((_QWORD *)this + 79) )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 184LL))(v3, 0LL);
    if ( *((_DWORD *)this + 162) )
      (*(void (__fastcall **)(__int64, const PROPERTYKEY *, __int64))(*(_QWORD *)v3 + 136LL))(
        v3,
        &PKEY_ItemPathDisplayNarrow,
        1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
