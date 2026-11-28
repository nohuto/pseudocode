/*
 * XREFs of ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x180334B4C
 * Callers:
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180331D60 (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x180334328 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803349C8 (-_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x18032DF60 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x18064DD78 (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_UpdateTravelLog(LPVOID *this, unsigned int a2, int a3)
{
  unsigned __int64 v3; // rbp
  HRESULT TravelLog; // edi
  struct ITravelLog *v9; // [rsp+20h] [rbp-38h] BYREF

  v3 = (unsigned __int64)(this + 17);
  TravelLog = CExplorerBrowser::GetTravelLog(this + 17, &v9);
  if ( TravelLog >= 0 )
  {
    ((void (__fastcall *)(struct ITravelLog *, unsigned __int64, _QWORD))v9->lpVtbl->UpdateEntry)(
      v9,
      v3 & -(__int64)(this != 0LL),
      a2);
    if ( a3 )
    {
      ((void (__fastcall *)(struct ITravelLog *, unsigned __int64, _QWORD))v9->lpVtbl->AddEntry)(
        v9,
        v3 & -(__int64)(this != 0LL),
        a2);
      if ( *((_DWORD *)this + 164) )
      {
        MarkCurrentTravelEntryAutoNavigated((IUnknown *)((unsigned __int64)(this + 2) & -(__int64)(this != 0LL)));
        *((_DWORD *)this + 164) = 0;
      }
    }
    ((void (__fastcall *)(struct ITravelLog *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)TravelLog;
}
