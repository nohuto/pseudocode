/*
 * XREFs of ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x1800B8D30
 * Callers:
 *     ?_UseItemsView@CDefView@@AEAAHXZ @ 0x1800606E8 (-_UseItemsView@CDefView@@AEAAHXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800B8278 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x1800B8AB0 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x1800B8C54 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B8C80 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B93A0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
