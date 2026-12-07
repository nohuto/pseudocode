/*
 * XREFs of ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_IsSpotlightEnabled@@YAXPEA_N0@Z
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?IsSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBGPEA_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopWallpaper::s_UpdateImageHistory(unsigned __int16 *a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  CreativeFramework::TargetedContent::ConfigurationHelper *v9; // rcx
  bool *v10; // r8
  int *v11; // r9
  bool v12; // zf
  unsigned int v13; // r15d
  unsigned int v14; // edi
  const unsigned __int16 *v15; // rsi
  unsigned int i; // edi
  unsigned int v17; // edi
  unsigned __int16 *v18; // r9
  __int64 v19; // rax
  void (__fastcall *bIgnoreCase)(__int64); // [rsp+20h] [rbp-E0h]
  bool v22[2]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v27[16]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+E0h] [rbp-20h] BYREF

  v5 = 0;
  if ( !*a1 )
  {
    return 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
         v6,
         v7,
         v8) )
  {
    _IsSpotlightEnabled(v22, &v22[1], (__int64)v10, v11);
    if ( !v22[0] )
    {
      goto LABEL_9;
    }
    if ( v22[1] )
    {
      return 0LL;
    }
    v12 = IsDesktopSpotlightImage(a1) == 0;
  }
  else
  {
    v22[0] = 0;
    if ( (int)CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabledNoThrow(
                v9,
                (unsigned __int16 *)v22,
                v10) < 0 )
    {
      goto LABEL_9;
    }
    v12 = !v22[0];
  }
  if ( !v12 )
  {
    return 0LL;
  }
LABEL_9:
  v13 = 0;
  bIgnoreCase = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>;
  `eh vector constructor iterator'(
    (char *)v27,
    24LL,
    5LL,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  v14 = 0;
  do
  {
    if ( v14 >= 5 )
    {
      break;
    }
    LODWORD(bIgnoreCase) = v14;
    v5 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
    if ( v5 >= 0 )
    {
      pszPath = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v25 = -1LL;
      v26 = -1LL;
      if ( (int)SHRegAllocData(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                  ValueName,
                  2u,
                  (void **)&pszPath) >= 0 )
      {
        v15 = pszPath;
        if ( PathFileExistsW(pszPath) )
        {
          if ( CompareStringOrdinal(v15, -1, a1, -1, 1) != 2 )
          {
            v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&v27[3 * v13++],
                   v15,
                   0xFFFFFFFFFFFFFFFFuLL);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    ++v14;
  }
  while ( v5 >= 0 );
  phkResult = 0LL;
  if ( !RegOpenKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
          &phkResult) )
  {
    for ( i = 0; v5 >= 0 && i < 5; ++i )
    {
      LODWORD(bIgnoreCase) = i;
      v5 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
      RegDeleteValueW(phkResult, ValueName);
    }
    RegCloseKey(phkResult);
  }
  if ( v5 >= 0 )
  {
    v17 = 0;
    do
    {
      if ( v17 >= 5 )
      {
        break;
      }
      LODWORD(bIgnoreCase) = v17;
      v5 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
      if ( v5 >= 0 )
      {
        if ( !v17 )
        {
          v18 = a1;
LABEL_32:
          v5 = SHRegSetString(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                 ValueName,
                 (BYTE *)v18);
          goto LABEL_33;
        }
        v19 = v17 - 1;
        if ( (unsigned int)v19 < v13 )
        {
          v18 = v27[3 * v19];
          goto LABEL_32;
        }
      }
LABEL_33:
      ++v17;
    }
    while ( v5 >= 0 );
  }
  `eh vector destructor iterator'(
    (char *)v27,
    24LL,
    5LL,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  return (unsigned int)v5;
}
