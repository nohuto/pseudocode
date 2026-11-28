/*
 * XREFs of ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x180614E48
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x180614BE0 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AFC4C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B5814 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800CE324 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ @ 0x1800D7240 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@_ea_1800D7240.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF1B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800EFA18 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18029C968 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x180600BE0 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?IsSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBGPEA_N@Z @ 0x18060DFB8 (-IsSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBGPEA_.c)
 *     ?_IsSpotlightEnabled@@YAXPEA_N0@Z @ 0x180612188 (-_IsSpotlightEnabled@@YAXPEA_N0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopWallpaper::s_UpdateImageHistory(unsigned __int16 *a1)
{
  int v2; // ebx
  CreativeFramework::TargetedContent::ConfigurationHelper *v3; // rcx
  bool *v4; // r8
  bool v5; // zf
  unsigned int v6; // r15d
  unsigned int v7; // edi
  const unsigned __int16 *v8; // rsi
  unsigned int i; // edi
  unsigned int v10; // edi
  unsigned __int16 *v11; // r9
  __int64 v12; // rax
  void (__fastcall *bIgnoreCase)(__int64); // [rsp+20h] [rbp-E0h]
  bool v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h]
  __int64 v19; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v20[16]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+E0h] [rbp-20h] BYREF

  v2 = 0;
  if ( !*a1 )
    return 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl) )
  {
    _IsSpotlightEnabled(v15, &v15[1]);
    if ( !v15[0] )
      goto LABEL_9;
    if ( v15[1] )
      return 0LL;
    v5 = IsDesktopSpotlightImage(a1) == 0;
  }
  else
  {
    v15[0] = 0;
    if ( (int)CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabledNoThrow(
                v3,
                (unsigned __int16 *)v15,
                v4) < 0 )
      goto LABEL_9;
    v5 = !v15[0];
  }
  if ( !v5 )
    return 0LL;
LABEL_9:
  v6 = 0;
  bIgnoreCase = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>;
  `eh vector constructor iterator'(
    (char *)v20,
    24LL,
    5LL,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  v7 = 0;
  do
  {
    if ( v7 >= 5 )
      break;
    LODWORD(bIgnoreCase) = v7;
    v2 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
    if ( v2 >= 0 )
    {
      pszPath = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v18 = -1LL;
      v19 = -1LL;
      if ( (int)SHRegAllocData(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                  ValueName,
                  2u,
                  (void **)&pszPath) >= 0 )
      {
        v8 = pszPath;
        if ( PathFileExistsW(pszPath) )
        {
          if ( CompareStringOrdinal(v8, -1, a1, -1, 1) != 2 )
            v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&v20[3 * v6++],
                   v8,
                   0xFFFFFFFFFFFFFFFFuLL);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    ++v7;
  }
  while ( v2 >= 0 );
  phkResult = 0LL;
  if ( !RegOpenKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
          &phkResult) )
  {
    for ( i = 0; v2 >= 0 && i < 5; ++i )
    {
      LODWORD(bIgnoreCase) = i;
      v2 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
      RegDeleteValueW(phkResult, ValueName);
    }
    RegCloseKey(phkResult);
  }
  if ( v2 >= 0 )
  {
    v10 = 0;
    do
    {
      if ( v10 >= 5 )
        break;
      LODWORD(bIgnoreCase) = v10;
      v2 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
      if ( v2 >= 0 )
      {
        if ( !v10 )
        {
          v11 = a1;
LABEL_32:
          v2 = SHRegSetString(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                 ValueName,
                 (BYTE *)v11);
          goto LABEL_33;
        }
        v12 = v10 - 1;
        if ( (unsigned int)v12 < v6 )
        {
          v11 = v20[3 * v12];
          goto LABEL_32;
        }
      }
LABEL_33:
      ++v10;
    }
    while ( v2 >= 0 );
  }
  `eh vector destructor iterator'(
    (char *)v20,
    24LL,
    5LL,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  return (unsigned int)v2;
}
