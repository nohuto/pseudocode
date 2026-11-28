/*
 * XREFs of ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180060610
 * Callers:
 *     ?_UseItemsView@CDefView@@AEAAHXZ @ 0x180031E5C (-_UseItemsView@CDefView@@AEAAHXZ.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x180060540 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180060560 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180060710 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800619E8 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800C25B0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_GetViewFlags(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 144),
         &IID_IBrowserSettings,
         &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v3);
  v1 = v3;
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return v1;
}
