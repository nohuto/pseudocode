/*
 * XREFs of ?GetDesktopSpotlightCreative@DesktopSpotlightHelpers@CreativeFramework@@YAJPEAPEAG00@Z @ 0x1801444F8
 * Callers:
 *     ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z @ 0x180145AC4 (-SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV-$ComPtr@UIDesktopWallpaperPriv.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180053880 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_180053880.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x180104B10 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_180104B10.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180105EA0 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreativeFramework::DesktopSpotlightHelpers::GetDesktopSpotlightCreative(
        void **this,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned __int32 v7; // eax
  unsigned int v8; // ebx
  HKEY v9; // rcx
  unsigned __int64 v11; // rbx
  unsigned __int32 v12; // eax
  DWORD v13; // r15d
  unsigned __int32 v14; // eax
  unsigned __int64 v15; // rax
  int v16; // eax
  __int64 v17; // r9
  void *v18; // rbx
  int v19; // eax
  unsigned int v20; // r14d
  int v21; // eax
  unsigned int v22; // edi
  HKEY v23; // rcx
  int v24; // eax
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp-98h] BYREF
  DWORD cchName; // [rsp+6Ch] [rbp-94h] BYREF
  LPVOID pv[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Name[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  if ( this )
    *this = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
    return 0LL;
  hKey = 0LL;
  v7 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Spotlight",
         0,
         0x20019u,
         &hKey);
  if ( v7 )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           34LL,
           (__int64)"internal\\shellcommondesktopbase\\inc\\ContentDeliveryManager\\DesktopSpotlightHelpers.h",
           (const char *)v7);
    v9 = hKey;
    if ( hKey )
      goto LABEL_10;
    return v8;
  }
  v11 = 0LL;
  v12 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( v12 )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           37LL,
           (__int64)"internal\\shellcommondesktopbase\\inc\\ContentDeliveryManager\\DesktopSpotlightHelpers.h",
           (const char *)v12);
    v9 = hKey;
    if ( hKey )
      goto LABEL_10;
    return v8;
  }
  v13 = 0;
  if ( !cSubKeys )
  {
LABEL_48:
    if ( hKey )
      RegCloseKey(hKey);
    return 0LL;
  }
  do
  {
    cchName = 261;
    v14 = RegEnumKeyExW(hKey, v13, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
    if ( v14 )
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             42LL,
             (__int64)"internal\\shellcommondesktopbase\\inc\\ContentDeliveryManager\\DesktopSpotlightHelpers.h",
             (const char *)v14);
      v9 = hKey;
      if ( hKey )
        goto LABEL_10;
      return v8;
    }
    v15 = _o__wcstoui64(Name, 0LL, 10LL);
    if ( v15 > v11 )
      v11 = v15;
    ++v13;
  }
  while ( v13 < cSubKeys );
  if ( !v11 )
    goto LABEL_48;
  memset(pv, 0, 24);
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)pv,
          L"%llu",
          v11);
  v8 = v16;
  if ( v16 >= 0 )
  {
    v18 = pv[0];
    if ( this )
    {
      v19 = SHRegAllocData(hKey, (const WCHAR *)pv[0], (const WCHAR *)L"contentId", v17, this);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A,
          (__int64)"internal\\shellcommondesktopbase\\inc\\ContentDeliveryManager\\DesktopSpotlightHelpers.h",
          (const char *)(unsigned int)v19);
        if ( v18 )
          CoTaskMemFree(v18);
        if ( hKey )
          RegCloseKey(hKey);
        return v20;
      }
    }
    if ( a2 )
    {
      v21 = SHRegAllocData(hKey, (const WCHAR *)v18, (const WCHAR *)L"landscapeImage", v17, (void **)a2);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E,
          (__int64)"internal\\shellcommondesktopbase\\inc\\ContentDeliveryManager\\DesktopSpotlightHelpers.h",
          (const char *)(unsigned int)v21);
        if ( v18 )
          CoTaskMemFree(v18);
        v23 = hKey;
        if ( !hKey )
          return v22;
        goto LABEL_38;
      }
    }
    if ( a3 )
    {
      v24 = SHRegAllocData(hKey, (const WCHAR *)v18, (const WCHAR *)L"portraitImage", v17, (void **)a3);
      v22 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x42,
          (__int64)"internal\\shellcommondesktopbase\\inc\\ContentDeliveryManager\\DesktopSpotlightHelpers.h",
          (const char *)(unsigned int)v24);
        if ( v18 )
          CoTaskMemFree(v18);
        v23 = hKey;
        if ( !hKey )
          return v22;
LABEL_38:
        RegCloseKey(v23);
        return v22;
      }
    }
    if ( v18 )
      CoTaskMemFree(v18);
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x36,
    (__int64)"internal\\shellcommondesktopbase\\inc\\ContentDeliveryManager\\DesktopSpotlightHelpers.h",
    (const char *)(unsigned int)v16);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  v9 = hKey;
  if ( hKey )
LABEL_10:
    RegCloseKey(v9);
  return v8;
}
