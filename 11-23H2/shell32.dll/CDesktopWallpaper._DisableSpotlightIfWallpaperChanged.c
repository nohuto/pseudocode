/*
 * XREFs of ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callees:
 *     ??$DisableSpotlightConsidered@AEA_NAEA_N_N_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N0$$QEA_N10@Z
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??$SpotlightDisabledByPolicy@AEA_NK@DesktopWallpaperTelemetry@@SAXAEA_N$$QEAK@Z
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 *     ?_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_IsSpotlightEnabled@@YAXPEA_N0@Z
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z
 *     ?IsDesktopSpotlightAllowedByPolicy@CDesktopWallpaper@@AEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBG_N@Z
 *     __security_check_cookie
 *     SHRestricted
 */

__int64 __fastcall CDesktopWallpaper::_DisableSpotlightIfWallpaperChanged(
        CDesktopWallpaper *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char v5; // bl
  int MonitorDevicePathAt; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  const wchar_t *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  __int64 v13; // r8
  int *v14; // r9
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  const unsigned __int16 *v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  int *v22; // r9
  bool v23; // r14
  bool v24; // si
  int *v25; // r9
  char v26; // di
  CDesktopWallpaper *v27; // rcx
  char v28; // di
  CDesktopWallpaper *v29; // rcx
  const unsigned __int16 *v30; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v31; // rcx
  bool v33; // [rsp+38h] [rbp-39h] BYREF
  bool v34; // [rsp+39h] [rbp-38h] BYREF
  char v35; // [rsp+3Ah] [rbp-37h] BYREF
  bool v36; // [rsp+3Bh] [rbp-36h] BYREF
  char v37[4]; // [rsp+3Ch] [rbp-35h] BYREF
  const unsigned __int16 *v38; // [rsp+40h] [rbp-31h] BYREF
  LPWSTR v39; // [rsp+48h] [rbp-29h] BYREF
  DWORD v40[2]; // [rsp+50h] [rbp-21h]
  __int64 v41; // [rsp+58h] [rbp-19h]
  LPWSTR SubStr; // [rsp+60h] [rbp-11h] BYREF
  DWORD v43[2]; // [rsp+68h] [rbp-9h]
  __int64 v44; // [rsp+70h] [rbp-1h]
  LPWSTR lpsz; // [rsp+78h] [rbp+7h] BYREF
  DWORD cchLength[2]; // [rsp+80h] [rbp+Fh]
  __int64 v47; // [rsp+88h] [rbp+17h]
  unsigned __int16 *v48; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v49; // [rsp+98h] [rbp+27h]
  __int64 v50; // [rsp+A0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  v5 = 0;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v47 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
  v49 = -1LL;
  v50 = -1LL;
  MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(
                          (CDesktopWallpaper *)((char *)this + 32),
                          0,
                          (char **)&v48);
  v7 = MonitorDevicePathAt;
  if ( MonitorDevicePathAt < 0 )
  {
    v8 = 3289LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)MonitorDevicePathAt);
    goto LABEL_40;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  v47 = -1LL;
  MonitorDevicePathAt = CDesktopWallpaper::GetWallpaper(
                          (CDesktopWallpaper *)((char *)this + 32),
                          (char *)v48,
                          (char **)&lpsz);
  v7 = MonitorDevicePathAt;
  if ( MonitorDevicePathAt < 0 )
  {
    v8 = 3290LL;
    goto LABEL_5;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  v9 = lpsz;
  CharLowerBuffW(lpsz, cchLength[0]);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
          v10,
          v11,
          v12) )
  {
    v39 = 0LL;
    *(_QWORD *)v40 = 0LL;
    v41 = 0LL;
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v39,
            L"Microsoft.Windows.ContentDeliveryManager_cw5n1h2txyewy",
            0xFFFFFFFFFFFFFFFFuLL);
    v7 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3306LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v15);
LABEL_13:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v39);
      goto LABEL_40;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v39);
    CharLowerBuffW(v39, v40[0]);
    v38 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper>::GetImpl'::`2'::impl) )
    {
      v16 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
              (__int64)L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg",
              (LPVOID *)&v38);
      v7 = v16;
      if ( v16 < 0 )
      {
        v17 = 3311LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v16);
LABEL_18:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v38);
        goto LABEL_13;
      }
    }
    else
    {
      v16 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
              (__int64)L"%SystemRoot%\\Web\\Wallpaper\\spotlight\\img14.jpg",
              (LPVOID *)&v38);
      v7 = v16;
      if ( v16 < 0 )
      {
        v17 = 3315LL;
        goto LABEL_17;
      }
    }
    SubStr = 0LL;
    *(_QWORD *)v43 = 0LL;
    v44 = 0LL;
    v18 = v38;
    v38 = 0LL;
    v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&SubStr,
            v18,
            0xFFFFFFFFFFFFFFFFuLL);
    v7 = v19;
    if ( v19 < 0 )
    {
      v20 = 3318LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v19);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&SubStr);
      goto LABEL_18;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&SubStr);
    CharLowerBuffW(SubStr, v43[0]);
    _IsSpotlightEnabled(&v33, &v34, v21, v22);
    v23 = wcsstr(v9, SubStr) == 0LL;
    v24 = wcsstr(v9, v39) == 0LL;
    if ( *((_BYTE *)this + 1110) || (v26 = 0, SHRestricted(REST_NOCHANGINGWALLPAPER)) )
    {
      v26 = 1;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
      1u,
      3u,
      v25);
    if ( v26 || (v28 = 0, !CDesktopWallpaper::IsDesktopSpotlightAllowedByPolicy(v27)) )
    {
      v28 = 1;
    }
    v35 = v28;
    v36 = !v24;
    v37[0] = !v23;
    DesktopWallpaperTelemetry::DisableSpotlightConsidered<bool &,bool &,bool,bool,bool &>(
      &v33,
      (char *)&v34,
      v37,
      (char *)&v36,
      &v35);
    if ( v33 && v34 && (v23 && v24 || v28) )
    {
      v19 = CDesktopWallpaper::_DisableSpotlightCollectionHelper(v29, 0);
      v7 = v19;
      if ( v19 < 0 )
      {
        v20 = 3341LL;
        goto LABEL_23;
      }
      v19 = CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabledNoThrow(v31, v30);
      v7 = v19;
      if ( v19 < 0 )
      {
        v20 = 3342LL;
        goto LABEL_23;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&SubStr);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v38);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v39);
    v7 = 0;
    goto LABEL_40;
  }
  if ( *((_BYTE *)this + 1110) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    v5 = 1;
    LODWORD(v38) = SHRestricted(REST_NOCHANGINGWALLPAPER);
    DesktopWallpaperTelemetry::SpotlightDisabledByPolicy<bool &,unsigned long>((char *)this + 1110, &v38);
  }
  v7 = _DisableSpotlightIfNotSpotlightWallpaper(v9, v5, v13, v14);
LABEL_40:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&lpsz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v48);
  return v7;
}
