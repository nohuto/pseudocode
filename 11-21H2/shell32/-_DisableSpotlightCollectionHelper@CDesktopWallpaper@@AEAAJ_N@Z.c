/*
 * XREFs of ?_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z @ 0x180130BB4
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x180053FF8 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x180130D98 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?DisableSpotlightCollection@CDesktopWallpaper@@UEAAJXZ @ 0x180559F00 (-DisableSpotlightCollection@CDesktopWallpaper@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18006BC68 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$SpotlightDisabled@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z @ 0x1801228B8 (--$SpotlightDisabled@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z.c)
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@@tip@@YA?AV?$test_watcher@U_tip_DisableSpotlightCollectionTest@@@0@XZ @ 0x180122AF0 (--$start_and_watch_errors@V-$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@@tip@@YA-AV-$t.c)
 *     ??1?$test_watcher@U_tip_DisableSpotlightCollectionTest@@@tip@@QEAA@XZ @ 0x180122BD4 (--1-$test_watcher@U_tip_DisableSpotlightCollectionTest@@@tip@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891@@@details@wil@@QEAA_NXZ @ 0x18013257C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotligh.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180210F78 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180216D7C (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18023F500 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopWallpaper::_DisableSpotlightCollectionHelper(CDesktopWallpaper *this, char a2)
{
  HRESULT v2; // ebx
  unsigned int v3; // eax
  unsigned int v4; // eax
  const char *v5; // r9
  unsigned int v7; // [rsp+20h] [rbp-98h]
  LPCVOID *v8; // [rsp+30h] [rbp-88h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-80h] BYREF
  char v10; // [rsp+40h] [rbp-78h]
  char v11[8]; // [rsp+48h] [rbp-70h] BYREF
  LPCVOID dwItem1[2]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v13[48]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v14; // [rsp+90h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v11[0] = a2;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891>::GetImpl'::`2'::impl) )
  {
    tip::start_and_watch_errors<tip::tip_test<_tip_DisableSpotlightCollectionTest>>((struct wil::details::IFailureCallback *)v13);
    dwItem1[0] = 0LL;
    v8 = dwItem1;
    ppidl = 0LL;
    v10 = 1;
    v2 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v8);
    v3 = RegDeleteKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
           0x100u,
           0);
    if ( v3 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0xA70,
        (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)v3,
        v7);
    v4 = RegDeleteTreeW(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}");
    if ( v4 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0xA71,
        (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)v4,
        v7);
    try
    {
      if ( v2 >= 0 )
        SHChangeNotify(4, 0x3000u, dwItem1[0], 0LL);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA74,
          (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v2);
      DesktopWallpaperTelemetry::SpotlightDisabled<bool &>(v11);
      tip::details::test_common_data<0>::complete(v14 + 8);
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        dwItem1,
        0LL);
      tip::test_watcher<_tip_DisableSpotlightCollectionTest>::~test_watcher<_tip_DisableSpotlightCollectionTest>((__int64)v13);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xA7C,
        (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        v5);
    }
  }
  return 0LL;
}
