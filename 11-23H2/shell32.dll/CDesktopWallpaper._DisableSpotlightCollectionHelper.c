/*
 * XREFs of ?_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ
 *     ?DisableSpotlightCollection@CDesktopWallpaper@@UEAAJXZ
 * Callees:
 *     ??$SpotlightDisabled@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@@tip@@YA?A_PXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     SHParseDisplayName
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopWallpaper::_DisableSpotlightCollectionHelper(CDesktopWallpaper *this, char a2)
{
  HRESULT v2; // ebx
  void *v3; // rcx
  unsigned int v4; // eax
  unsigned int v5; // eax
  void *v6; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-21h] BYREF
  char v9; // [rsp+40h] [rbp-19h]
  char v10[8]; // [rsp+48h] [rbp-11h] BYREF
  LPCVOID dwItem1; // [rsp+50h] [rbp-9h]
  _BYTE v12[8]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v13[24]; // [rsp+68h] [rbp+Fh] BYREF
  int v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+90h] [rbp+37h]
  std::_Ref_count_base *v16; // [rsp+98h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v10[0] = a2;
  tip::start_and_watch_errors<tip::tip_test<_tip_DisableSpotlightCollectionTest>>((struct wil::details::IFailureCallback *)v12);
  dwItem1 = 0LL;
  ppidl = 0LL;
  v9 = 1;
  v2 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
  if ( v9 )
  {
    v3 = (void *)dwItem1;
    dwItem1 = ppidl;
    if ( v3 )
    {
      CoTaskMemFree(v3);
    }
  }
  v4 = RegDeleteKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
         0x100u,
         0);
  if ( v4 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      3269LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)v4);
  }
  v5 = RegDeleteTreeW(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}");
  if ( v5 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      3270LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)v5);
  }
  if ( v2 >= 0 )
  {
    SHChangeNotify(4, 0x3000u, dwItem1, 0LL);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3273LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v2);
  }
  DesktopWallpaperTelemetry::SpotlightDisabled<bool &>(v10);
  tip::details::test_common_data<0>::complete(v15 + 8);
  v6 = (void *)dwItem1;
  dwItem1 = 0LL;
  if ( v6 )
  {
    CoTaskMemFree(v6);
  }
  if ( v16 )
  {
    std::_Ref_count_base::_Decref(v16);
  }
  if ( v14 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  }
  return 0LL;
}
