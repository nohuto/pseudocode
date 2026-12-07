/*
 * XREFs of ?DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 * Callees:
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper@@@details@wil@@QEAA_NXZ
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_IsSpotlightEnabled@@YAXPEA_N0@Z
 *     ?DisableSpotlightCollectionHelper@CModifiedState@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBG_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall CModifiedState::DisableSpotlightIfNewWallpaperIsNotSpotlight(
        CModifiedState *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  const unsigned __int16 *v9; // rdx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  const wchar_t *v13; // rbx
  __int64 v14; // r8
  int *v15; // r9
  bool v16; // di
  bool v17; // al
  CModifiedState *v18; // rcx
  const unsigned __int16 *v19; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v20; // rcx
  bool v22; // [rsp+20h] [rbp-29h] BYREF
  const unsigned __int16 *v23; // [rsp+28h] [rbp-21h] BYREF
  bool v24; // [rsp+30h] [rbp-19h] BYREF
  LPWSTR SubStr; // [rsp+38h] [rbp-11h] BYREF
  DWORD v26[2]; // [rsp+40h] [rbp-9h]
  __int64 v27; // [rsp+48h] [rbp-1h]
  LPWSTR Str; // [rsp+50h] [rbp+7h] BYREF
  DWORD v29[2]; // [rsp+58h] [rbp+Fh]
  __int64 v30; // [rsp+60h] [rbp+17h]
  LPWSTR lpsz; // [rsp+68h] [rbp+1Fh] BYREF
  DWORD cchLength[2]; // [rsp+70h] [rbp+27h]
  __int64 v33; // [rsp+78h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v33 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&lpsz,
         L"Microsoft.Windows.ContentDeliveryManager_cw5n1h2txyewy",
         0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    CharLowerBuffW(lpsz, cchLength[0]);
    v23 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper>::GetImpl'::`2'::impl) )
    {
      v7 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
             (__int64)L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg",
             (LPVOID *)&v23);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 902LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v7);
LABEL_7:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v23);
        goto LABEL_24;
      }
    }
    else
    {
      v7 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
             (__int64)L"%SystemRoot%\\Web\\Wallpaper\\spotlight\\img14.jpg",
             (LPVOID *)&v23);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 906LL;
        goto LABEL_6;
      }
    }
    SubStr = 0LL;
    *(_QWORD *)v26 = 0LL;
    v27 = 0LL;
    v9 = v23;
    v23 = 0LL;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&SubStr,
            v9,
            0xFFFFFFFFFFFFFFFFuLL);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        910LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v10);
LABEL_12:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&SubStr);
      goto LABEL_7;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&SubStr);
    CharLowerBuffW(SubStr, v26[0]);
    Str = 0LL;
    *(_QWORD *)v29 = 0LL;
    v30 = 0LL;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&Str,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = 913LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v11);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&Str);
      goto LABEL_12;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&Str);
    v13 = Str;
    CharLowerBuffW(Str, v29[0]);
    _IsSpotlightEnabled(&v22, &v24, v14, v15);
    v16 = wcsstr(v13, SubStr) == 0LL;
    v17 = wcsstr(v13, lpsz) == 0LL;
    if ( v22 && v16 && v17 )
    {
      v11 = CModifiedState::DisableSpotlightCollectionHelper(v18);
      v6 = v11;
      if ( v11 < 0 )
      {
        v12 = 925LL;
        goto LABEL_15;
      }
      v11 = CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabledNoThrow(v20, v19);
      v6 = v11;
      if ( v11 < 0 )
      {
        v12 = 926LL;
        goto LABEL_15;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&Str);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&SubStr);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v23);
    v6 = 0;
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    897LL,
    (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)v5);
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&lpsz);
  return v6;
}
