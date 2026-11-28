/*
 * XREFs of ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180612194
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x1801575A4 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 *     ?DisableSpotlightCollection@CDesktopWallpaper@@UEAAJXZ @ 0x18060AAD0 (-DisableSpotlightCollection@CDesktopWallpaper@@UEAAJXZ.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x180610F4C (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18007C4E0 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x18050A628 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ??$SpotlightDisabled@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z @ 0x180609064 (--$SpotlightDisabled@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z.c)
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@@tip@@YA?A_PXZ @ 0x18060A2BC (--$start_and_watch_errors@V-$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@@tip@@YA-A_PXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _RemoveDesktopSpotlightIcon(unsigned __int8 a1)
{
  int v1; // esi
  HRESULT v2; // edi
  void *v3; // rcx
  LSTATUS v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  void *v7; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-21h] BYREF
  char v10; // [rsp+48h] [rbp-19h]
  char v11[8]; // [rsp+50h] [rbp-11h] BYREF
  LPCVOID dwItem1; // [rsp+58h] [rbp-9h]
  _BYTE v13[8]; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v14[24]; // [rsp+70h] [rbp+Fh] BYREF
  int v15; // [rsp+88h] [rbp+27h]
  __int64 v16; // [rsp+98h] [rbp+37h]
  std::_Ref_count_base *v17; // [rsp+A0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v1 = a1;
  v11[0] = a1;
  tip::start_and_watch_errors<tip::tip_test<_tip_DisableSpotlightCollectionTest>>((struct wil::details::IFailureCallback *)v13);
  dwItem1 = 0LL;
  ppidl = 0LL;
  v10 = 1;
  v2 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
  if ( v10 )
  {
    v3 = (void *)dwItem1;
    dwItem1 = ppidl;
    if ( v3 )
      CoTaskMemFree(v3);
  }
  v4 = RegDeleteKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
         0x100u,
         0);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  v6 = RegDeleteTreeW(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}");
  if ( v6 > 0 )
    v6 = (unsigned __int16)v6 | 0x80070000;
  DesktopWallpaperTelemetry::TraceLoggingInfo(
    "_RemoveDesktopSpotlightIcon(%d) hrWow64Key=0x%x hrIconShortcut=0x%x",
    v1,
    v5,
    v6);
  if ( v2 >= 0 )
    SHChangeNotify(4, 0x3000u, dwItem1, 0LL);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B4,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v2);
  DesktopWallpaperTelemetry::SpotlightDisabled<bool &>(v11);
  tip::details::test_common_data<0>::complete(v16 + 8);
  v7 = (void *)dwItem1;
  dwItem1 = 0LL;
  if ( v7 )
    CoTaskMemFree(v7);
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  return 0LL;
}
