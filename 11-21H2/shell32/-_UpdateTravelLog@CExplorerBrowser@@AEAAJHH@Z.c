/*
 * XREFs of ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x1802E2A50
 * Callers:
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1802DFA2C (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1802E221C (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802E28CC (-_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1802DB9E0 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x180595EE8 (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_UpdateTravelLog(CExplorerBrowser *this, unsigned int a2, int a3)
{
  unsigned __int64 v3; // rdi
  HRESULT TravelLog; // esi
  struct ITravelLog *v9; // [rsp+20h] [rbp-28h] BYREF

  v3 = (unsigned __int64)this + 136;
  TravelLog = CExplorerBrowser::GetTravelLog((CExplorerBrowser *)((char *)this + 136), &v9);
  if ( TravelLog >= 0 )
  {
    ((void (__fastcall *)(struct ITravelLog *, unsigned __int64, _QWORD))v9->lpVtbl->UpdateEntry)(
      v9,
      v3 & -(__int64)(this != 0LL),
      a2);
    if ( a3 )
    {
      ((void (__fastcall *)(struct ITravelLog *, _QWORD, _QWORD))v9->lpVtbl->AddEntry)(
        v9,
        v3 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
        a2);
      if ( *((_DWORD *)this + 164) )
      {
        MarkCurrentTravelEntryAutoNavigated((IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)));
        *((_DWORD *)this + 164) = 0;
      }
    }
    ((void (__fastcall *)(struct ITravelLog *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)TravelLog;
}
