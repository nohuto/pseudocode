/*
 * XREFs of ?DisableSpotlightCollectionHelper@CModifiedState@@AEAAJXZ @ 0x18060AB00
 * Callers:
 *     ?DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z @ 0x18060AD08 (-DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z @ 0x18007C2F8 (-get@-$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6.c)
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18007C4E0 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180276A1C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180495F98 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@@tip@@YA?A_PXZ @ 0x18060A2BC (--$start_and_watch_errors@V-$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@@tip@@YA-A_PXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CModifiedState::DisableSpotlightCollectionHelper(CModifiedState *this)
{
  HRESULT v1; // ebx
  void *v2; // rcx
  unsigned int v3; // eax
  unsigned int v4; // eax
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  void *v10; // rcx
  _BYTE v12[8]; // [rsp+30h] [rbp-29h] BYREF
  LPCVOID *p_dwItem1; // [rsp+38h] [rbp-21h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-19h] BYREF
  char v15; // [rsp+48h] [rbp-11h]
  __int64 v16; // [rsp+50h] [rbp-9h] BYREF
  LPCVOID dwItem1; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v18[8]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v19[24]; // [rsp+68h] [rbp+Fh] BYREF
  int v20; // [rsp+80h] [rbp+27h]
  __int64 v21; // [rsp+90h] [rbp+37h]
  std::_Ref_count_base *v22; // [rsp+98h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  tip::start_and_watch_errors<tip::tip_test<_tip_DisableSpotlightCollectionTest>>((struct wil::details::IFailureCallback *)v18);
  dwItem1 = 0LL;
  p_dwItem1 = &dwItem1;
  ppidl = 0LL;
  v15 = 1;
  v1 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
  if ( v15 )
  {
    v2 = (void *)*p_dwItem1;
    *p_dwItem1 = ppidl;
    if ( v2 )
      CoTaskMemFree(v2);
  }
  v3 = RegDeleteKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
         0x100u,
         0);
  if ( v3 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      941LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)v3);
  v4 = RegDeleteTreeW(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}");
  if ( v4 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      942LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)v4);
  if ( v1 >= 0 )
    SHChangeNotify(4, 0x3000u, dwItem1, 0LL);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3B1,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v1);
  v6 = (_DWORD *)wil::details::static_lazy<DesktopWallpaperProvider>::get(
                   v5,
                   (void (__cdecl *)())_lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_)[1];
  if ( *v6 > 5u && tlgKeywordOn((__int64)v6, 0x400000000000LL) )
  {
    v16 = 0x2000000LL;
    v12[0] = 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      v7,
      byte_180760511,
      v8,
      v9,
      (__int64)v12,
      (__int64)&v16);
  }
  tip::details::test_common_data<0>::complete(v21 + 8);
  v10 = (void *)dwItem1;
  dwItem1 = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  if ( v22 )
    std::_Ref_count_base::_Decref(v22);
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  return 0LL;
}
