/*
 * XREFs of ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x180611BF0
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18060F6B0 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18060FC50 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x180614BE0 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AFC4C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B5814 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SHRestricted @ 0x1800B9D10 (SHRestricted.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ @ 0x1800D7240 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@_ea_1800D7240.c)
 *     ?IsDesktopSpotlightAllowedByPolicy@CDesktopWallpaper@@AEAA_NXZ @ 0x1800D9FE8 (-IsDesktopSpotlightAllowedByPolicy@CDesktopWallpaper@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper@@@details@wil@@QEAA_NXZ @ 0x180150A6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwal.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180192370 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18019E5D8 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18019FF04 (--$ExpandEnvironmentStringsW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z.c)
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z @ 0x1801DA6A0 (-GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z.c)
 *     ??$DisableSpotlightConsidered@AEA_NAEA_N_N_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N0$$QEA_N10@Z @ 0x180609980 (--$DisableSpotlightConsidered@AEA_NAEA_N_N_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N0$$QEA_N10@.c)
 *     ??$SpotlightDisabledByPolicy@AEA_NK@DesktopWallpaperTelemetry@@SAXAEA_N$$QEAK@Z @ 0x180609AD4 (--$SpotlightDisabledByPolicy@AEA_NK@DesktopWallpaperTelemetry@@SAXAEA_N$$QEAK@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18060D610 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?SetSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBG_N@Z @ 0x18060FAD8 (-SetSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBG_N@.c)
 *     ?_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z @ 0x180611788 (-_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x18061194C (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ?_IsSpotlightEnabled@@YAXPEA_N0@Z @ 0x180612188 (-_IsSpotlightEnabled@@YAXPEA_N0@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_DisableSpotlightIfWallpaperChanged(CDesktopWallpaper *this)
{
  char v2; // bl
  int MonitorDevicePathAt; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  const wchar_t *v6; // rsi
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  const unsigned __int16 *v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  bool v13; // r14
  bool v14; // si
  char v15; // di
  bool v16; // dl
  CDesktopWallpaper *v17; // rcx
  char v18; // di
  CDesktopWallpaper *v19; // rcx
  const unsigned __int16 *v20; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v21; // rcx
  bool v23; // [rsp+38h] [rbp-39h] BYREF
  bool v24; // [rsp+39h] [rbp-38h] BYREF
  char v25; // [rsp+3Ah] [rbp-37h] BYREF
  bool v26; // [rsp+3Bh] [rbp-36h] BYREF
  char v27[4]; // [rsp+3Ch] [rbp-35h] BYREF
  const unsigned __int16 *v28; // [rsp+40h] [rbp-31h] BYREF
  LPWSTR v29; // [rsp+48h] [rbp-29h] BYREF
  DWORD v30[2]; // [rsp+50h] [rbp-21h]
  __int64 v31; // [rsp+58h] [rbp-19h]
  LPWSTR SubStr; // [rsp+60h] [rbp-11h] BYREF
  DWORD v33[2]; // [rsp+68h] [rbp-9h]
  __int64 v34; // [rsp+70h] [rbp-1h]
  LPWSTR lpsz; // [rsp+78h] [rbp+7h] BYREF
  DWORD cchLength[2]; // [rsp+80h] [rbp+Fh]
  __int64 v37; // [rsp+88h] [rbp+17h]
  unsigned __int16 *v38; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v39; // [rsp+98h] [rbp+27h]
  __int64 v40; // [rsp+A0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u);
  v2 = 0;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v37 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
  v39 = -1LL;
  v40 = -1LL;
  MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(
                          (CDesktopWallpaper *)((char *)this + 32),
                          0,
                          (char **)&v38);
  v4 = MonitorDevicePathAt;
  if ( MonitorDevicePathAt < 0 )
  {
    v5 = 3311LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)MonitorDevicePathAt);
    goto LABEL_40;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  v37 = -1LL;
  MonitorDevicePathAt = CDesktopWallpaper::GetWallpaper((CDesktopWallpaper *)((char *)this + 32), v38, (char **)&lpsz);
  v4 = MonitorDevicePathAt;
  if ( MonitorDevicePathAt < 0 )
  {
    v5 = 3312LL;
    goto LABEL_5;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  v6 = lpsz;
  CharLowerBuffW(lpsz, cchLength[0]);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl) )
  {
    v29 = 0LL;
    *(_QWORD *)v30 = 0LL;
    v31 = 0LL;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v29,
           L"Microsoft.Windows.ContentDeliveryManager_cw5n1h2txyewy",
           0xFFFFFFFFFFFFFFFFuLL);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD00,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v7);
LABEL_13:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v29);
      goto LABEL_40;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v29);
    CharLowerBuffW(v29, v30[0]);
    v28 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper>::GetImpl'::`2'::impl) )
    {
      v8 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
             (__int64)L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg",
             (LPVOID *)&v28);
      v4 = v8;
      if ( v8 < 0 )
      {
        v9 = 3333LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v8);
LABEL_18:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
        goto LABEL_13;
      }
    }
    else
    {
      v8 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
             (__int64)L"%SystemRoot%\\Web\\Wallpaper\\spotlight\\img14.jpg",
             (LPVOID *)&v28);
      v4 = v8;
      if ( v8 < 0 )
      {
        v9 = 3337LL;
        goto LABEL_17;
      }
    }
    SubStr = 0LL;
    *(_QWORD *)v33 = 0LL;
    v34 = 0LL;
    v10 = v28;
    v28 = 0LL;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&SubStr,
            v10,
            0xFFFFFFFFFFFFFFFFuLL);
    v4 = v11;
    if ( v11 < 0 )
    {
      v12 = 3340LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v11);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&SubStr);
      goto LABEL_18;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&SubStr);
    CharLowerBuffW(SubStr, v33[0]);
    _IsSpotlightEnabled(&v23, &v24);
    v13 = wcsstr(v6, SubStr) == 0LL;
    v14 = wcsstr(v6, v29) == 0LL;
    if ( *((_BYTE *)this + 1110) || (v15 = 0, SHRestricted(REST_NOCHANGINGWALLPAPER)) )
      v15 = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
      1u,
      3u);
    if ( v15 || (v18 = 0, !CDesktopWallpaper::IsDesktopSpotlightAllowedByPolicy(v17, v16)) )
      v18 = 1;
    v25 = v18;
    v26 = !v14;
    v27[0] = !v13;
    DesktopWallpaperTelemetry::DisableSpotlightConsidered<bool &,bool &,bool,bool,bool &>(
      &v23,
      (char *)&v24,
      v27,
      (char *)&v26,
      &v25);
    if ( v23 && v24 && (v13 && v14 || v18) )
    {
      v11 = CDesktopWallpaper::_DisableSpotlightCollectionHelper(v19, 0);
      v4 = v11;
      if ( v11 < 0 )
      {
        v12 = 3363LL;
        goto LABEL_23;
      }
      v11 = CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabledNoThrow(v21, v20);
      v4 = v11;
      if ( v11 < 0 )
      {
        v12 = 3364LL;
        goto LABEL_23;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&SubStr);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v29);
    v4 = 0;
    goto LABEL_40;
  }
  if ( *((_BYTE *)this + 1110) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    v2 = 1;
    LODWORD(v28) = SHRestricted(REST_NOCHANGINGWALLPAPER);
    DesktopWallpaperTelemetry::SpotlightDisabledByPolicy<bool &,unsigned long>((char *)this + 1110, &v28);
  }
  v4 = _DisableSpotlightIfNotSpotlightWallpaper(v6, v2);
LABEL_40:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&lpsz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v38);
  return v4;
}
