/*
 * XREFs of ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1802DB9E0
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1802DFB38 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1802E11D0 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x1802E2A50 (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CExplorerBrowser::GetTravelLog(CExplorerBrowser *this, struct ITravelLog **a2)
{
  LPVOID *ppv; // rbx
  __int64 (__fastcall ***v3)(LPVOID, GUID *, struct ITravelLog **); // rcx
  HRESULT result; // eax

  *a2 = 0LL;
  ppv = (LPVOID *)((char *)this + 320);
  v3 = (__int64 (__fastcall ***)(LPVOID, GUID *, struct ITravelLog **))*((_QWORD *)this + 40);
  if ( v3 )
    return (**v3)(v3, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, a2);
  result = CoCreateInstance(&CLSID_ShellTravelLog, 0LL, 3u, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, ppv);
  v3 = (__int64 (__fastcall ***)(LPVOID, GUID *, struct ITravelLog **))*ppv;
  if ( *ppv )
    return (**v3)(v3, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, a2);
  return result;
}
