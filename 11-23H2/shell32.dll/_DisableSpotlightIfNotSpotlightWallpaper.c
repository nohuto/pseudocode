/*
 * XREFs of ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 * Callers:
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 * Callees:
 *     ??$DesktopSpotlightAutoDisabled@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z
 *     ??$DisableSpotlightConsidered@AEA_NAEA_NAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N00AEB_N0@Z
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 *     ?_DesktopSpotlightIconNeedsCleanup@@YA_NXZ
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_IsSpotlightEnabled@@YAXPEA_N0@Z
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z
 *     ?DisableDesktopSpotlight@@YAXXZ
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBG_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall _DisableSpotlightIfNotSpotlightWallpaper(const unsigned __int16 *a1, char a2, __int64 a3, int *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  LPWSTR v10; // rdi
  __int64 v11; // r8
  int *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // r9
  char IsEnabled; // al
  bool v17; // si
  unsigned __int16 *v18; // rcx
  char v19; // bl
  const wchar_t *v20; // rcx
  const wchar_t *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r8
  int *v24; // r9
  const unsigned __int16 *v25; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v26; // rcx
  bool v28; // [rsp+30h] [rbp-50h] BYREF
  bool v29; // [rsp+31h] [rbp-4Fh] BYREF
  bool v30; // [rsp+32h] [rbp-4Eh] BYREF
  char v31[5]; // [rsp+33h] [rbp-4Dh] BYREF
  LPWSTR Str; // [rsp+38h] [rbp-48h] BYREF
  DWORD v33[2]; // [rsp+40h] [rbp-40h]
  __int64 v34; // [rsp+48h] [rbp-38h]
  LPWSTR lpsz; // [rsp+50h] [rbp-30h] BYREF
  DWORD cchLength[2]; // [rsp+58h] [rbp-28h]
  __int64 v37; // [rsp+60h] [rbp-20h]
  const unsigned __int16 *v38; // [rsp+68h] [rbp-18h] BYREF
  char v39[8]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v38 = a1;
  v39[0] = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v37 = 0LL;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&lpsz,
         L"Microsoft.Windows.ContentDeliveryManager_cw5n1h2txyewy",
         0xFFFFFFFFFFFFFFFFuLL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    CharLowerBuffW(lpsz, cchLength[0]);
    Str = 0LL;
    *(_QWORD *)v33 = 0LL;
    v34 = 0LL;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&Str,
           a1,
           0xFFFFFFFFFFFFFFFFuLL);
    v7 = v8;
    if ( v8 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&Str);
      v10 = Str;
      CharLowerBuffW(Str, v33[0]);
      v8 = IsDesktopSpotlightDefaultFallbackImage(a1, &v30);
      v7 = v8;
      if ( v8 >= 0 )
      {
        _IsSpotlightEnabled(&v28, &v29, v11, v12);
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
                      `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
                      v13,
                      v14,
                      v15);
        v17 = v28;
        if ( IsEnabled )
        {
          if ( v28 )
          {
            v18 = (unsigned __int16 *)&pszStart;
            if ( v10 )
            {
              v18 = v10;
            }
            v19 = IsDesktopSpotlightImage(v18);
          }
          else
          {
            v19 = 0;
          }
        }
        else
        {
          v20 = &pszStart;
          v21 = &pszStart;
          if ( lpsz )
          {
            v21 = lpsz;
          }
          if ( v10 )
          {
            v20 = v10;
          }
          v19 = wcsstr(v20, v21) != 0LL;
        }
        v31[0] = v19;
        DesktopWallpaperTelemetry::DisableSpotlightConsidered<bool &,bool &,bool &,bool const &,bool &>(
          &v28,
          (char *)&v29,
          (char *)&v30,
          v31,
          v39);
        if ( v17 )
        {
          if ( v29 && (a2 || !v30 && !v19) )
          {
            DesktopWallpaperTelemetry::DesktopSpotlightAutoDisabled<unsigned short const * &>((__int64 *)&v38);
            v8 = _RemoveDesktopSpotlightIcon(0);
            v7 = v8;
            if ( v8 < 0 )
            {
              v9 = 488LL;
              goto LABEL_5;
            }
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
                   `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
                   v22,
                   v23,
                   v24) )
            {
              DisableDesktopSpotlight((__int64)v26);
            }
            else
            {
              v8 = CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabledNoThrow(v26, v25);
              v7 = v8;
              if ( v8 < 0 )
              {
                v9 = 495LL;
                goto LABEL_5;
              }
            }
          }
        }
        else if ( _DesktopSpotlightIconNeedsCleanup() )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper>::GetImpl'::`2'::impl) )
          {
            v8 = _RemoveDesktopSpotlightIcon(0);
            v7 = v8;
            if ( v8 < 0 )
            {
              v9 = 503LL;
              goto LABEL_5;
            }
          }
          else
          {
            _RemoveDesktopSpotlightIcon(0);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&Str);
        v7 = 0;
        goto LABEL_36;
      }
      v9 = 475LL;
    }
    else
    {
      v9 = 471LL;
    }
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v8);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&Str);
    goto LABEL_36;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    468LL,
    (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)v6);
LABEL_36:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&lpsz);
  return v7;
}
