/*
 * XREFs of ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x180610F4C
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18060ECB0 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18060F250 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x18060F470 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x1806111F0 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x180614190 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180088970 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A7AF0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ @ 0x1800D7514 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@_ea_1800D7514.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper@@@details@wil@@QEAA_NXZ @ 0x18015127C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwal.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180193510 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18019EA48 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DisableDesktopSpotlight@@YAXXZ @ 0x1805FD6B0 (-DisableDesktopSpotlight@@YAXXZ.c)
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z @ 0x1805FFB60 (-IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1806001E0 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ??$DesktopSpotlightAutoDisabled@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z @ 0x180608D00 (--$DesktopSpotlightAutoDisabled@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z.c)
 *     ??$DisableSpotlightConsidered@AEA_NAEA_NAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N00AEB_N0@Z @ 0x180608E9C (--$DisableSpotlightConsidered@AEA_NAEA_NAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N00AEB.c)
 *     ?SetSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBG_N@Z @ 0x18060F0D8 (-SetSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBG_N@.c)
 *     ?_DesktopSpotlightIconNeedsCleanup@@YA_NXZ @ 0x180610C14 (-_DesktopSpotlightIconNeedsCleanup@@YA_NXZ.c)
 *     ?_IsSpotlightEnabled@@YAXPEA_N0@Z @ 0x180611788 (-_IsSpotlightEnabled@@YAXPEA_N0@Z.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180612194 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 */

__int64 __fastcall _DisableSpotlightIfNotSpotlightWallpaper(const unsigned __int16 *a1, char a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  LPWSTR v8; // rdi
  char IsEnabled; // al
  bool v10; // si
  unsigned __int16 *v11; // rcx
  char v12; // bl
  const wchar_t *v13; // rcx
  const wchar_t *v14; // rdx
  const unsigned __int16 *v15; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v16; // rcx
  bool v18; // [rsp+30h] [rbp-50h] BYREF
  bool v19; // [rsp+31h] [rbp-4Fh] BYREF
  bool v20; // [rsp+32h] [rbp-4Eh] BYREF
  char v21[5]; // [rsp+33h] [rbp-4Dh] BYREF
  LPWSTR Str; // [rsp+38h] [rbp-48h] BYREF
  DWORD v23[2]; // [rsp+40h] [rbp-40h]
  __int64 v24; // [rsp+48h] [rbp-38h]
  LPWSTR lpsz; // [rsp+50h] [rbp-30h] BYREF
  DWORD cchLength[2]; // [rsp+58h] [rbp-28h]
  __int64 v27; // [rsp+60h] [rbp-20h]
  const unsigned __int16 *v28; // [rsp+68h] [rbp-18h] BYREF
  char v29[8]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v28 = a1;
  v29[0] = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u);
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v27 = 0LL;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&lpsz,
         L"Microsoft.Windows.ContentDeliveryManager_cw5n1h2txyewy",
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    CharLowerBuffW(lpsz, cchLength[0]);
    Str = 0LL;
    *(_QWORD *)v23 = 0LL;
    v24 = 0LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&Str,
           a1,
           0xFFFFFFFFFFFFFFFFuLL);
    v5 = v6;
    if ( v6 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&Str);
      v8 = Str;
      CharLowerBuffW(Str, v23[0]);
      v6 = IsDesktopSpotlightDefaultFallbackImage(a1, &v20);
      v5 = v6;
      if ( v6 >= 0 )
      {
        _IsSpotlightEnabled(&v18, &v19);
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl);
        v10 = v18;
        if ( IsEnabled )
        {
          if ( v18 )
          {
            v11 = (unsigned __int16 *)&pszStart;
            if ( v8 )
              v11 = v8;
            v12 = IsDesktopSpotlightImage(v11);
          }
          else
          {
            v12 = 0;
          }
        }
        else
        {
          v13 = &pszStart;
          v14 = &pszStart;
          if ( lpsz )
            v14 = lpsz;
          if ( v8 )
            v13 = v8;
          v12 = wcsstr(v13, v14) != 0LL;
        }
        v21[0] = v12;
        DesktopWallpaperTelemetry::DisableSpotlightConsidered<bool &,bool &,bool &,bool const &,bool &>(
          &v18,
          (char *)&v19,
          (char *)&v20,
          v21,
          v29);
        if ( v10 )
        {
          if ( v19 && (a2 || !v20 && !v12) )
          {
            DesktopWallpaperTelemetry::DesktopSpotlightAutoDisabled<unsigned short const * &>((__int64 *)&v28);
            v6 = _RemoveDesktopSpotlightIcon(0);
            v5 = v6;
            if ( v6 < 0 )
            {
              v7 = 488LL;
              goto LABEL_5;
            }
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl) )
            {
              DisableDesktopSpotlight((__int64)v16);
            }
            else
            {
              v6 = CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabledNoThrow(v16, v15);
              v5 = v6;
              if ( v6 < 0 )
              {
                v7 = 495LL;
                goto LABEL_5;
              }
            }
          }
        }
        else if ( _DesktopSpotlightIconNeedsCleanup() )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper>::GetImpl'::`2'::impl) )
          {
            v6 = _RemoveDesktopSpotlightIcon(0);
            v5 = v6;
            if ( v6 < 0 )
            {
              v7 = 503LL;
              goto LABEL_5;
            }
          }
          else
          {
            _RemoveDesktopSpotlightIcon(0);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&Str);
        v5 = 0;
        goto LABEL_36;
      }
      v7 = 475LL;
    }
    else
    {
      v7 = 471LL;
    }
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&Str);
    goto LABEL_36;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D4,
    (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)v4);
LABEL_36:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&lpsz);
  return v5;
}
