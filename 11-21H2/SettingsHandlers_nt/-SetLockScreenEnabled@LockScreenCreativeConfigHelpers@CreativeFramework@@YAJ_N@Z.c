/*
 * XREFs of ?SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z @ 0x18011D504
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18011A87C (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180053880 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_180053880.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011B340 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@det.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x18011B5F4 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenEnabled(
        CreativeFramework::LockScreenCreativeConfigHelpers *this)
{
  int v1; // ebx
  unsigned int v2; // r8d
  unsigned __int16 **v3; // rdx
  int CurrentUserSidString; // eax
  unsigned int v5; // ebx
  void *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  WCHAR *v10; // rdi
  unsigned __int32 v11; // eax
  unsigned int v12; // esi
  unsigned __int32 v13; // eax
  int v14; // eax
  WCHAR *v15; // rsi
  unsigned __int32 v16; // eax
  unsigned int v17; // r14d
  unsigned __int32 v18; // eax
  LPVOID pv; // [rsp+50h] [rbp-9h] BYREF
  signed __int32 v20; // [rsp+58h] [rbp-1h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+60h] [rbp+7h] BYREF
  LPCWSTR v22[7]; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  int Data; // [rsp+C8h] [rbp+6Fh] BYREF
  char v25; // [rsp+CCh] [rbp+73h]
  HKEY hKey; // [rsp+D0h] [rbp+77h] BYREF
  HKEY phkResult; // [rsp+D8h] [rbp+7Fh] BYREF

  v1 = (unsigned __int8)this;
  v2 = `wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl & 2) == 0 )
    v2 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
                      &v20);
  Data = 4;
  v25 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_18033B238,
    0xA836A7u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&Data,
    1,
    3);
  Data = v1;
  pv = 0LL;
  CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                           (CreativeFramework::LockScreenCreativeConfigHelpers *)&pv,
                           v3);
  v5 = CurrentUserSidString;
  if ( CurrentUserSidString < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x168,
      (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
      (const char *)(unsigned int)CurrentUserSidString);
    if ( pv )
      CoTaskMemFree(pv);
    return v5;
  }
  memset(lpSubKey, 0, sizeof(lpSubKey));
  v7 = pv;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)lpSubKey,
         L"%s\\%s",
         pv,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager");
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16A,
      (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
      (const char *)(unsigned int)v8);
    if ( lpSubKey[0] )
      CoTaskMemFree((LPVOID)lpSubKey[0]);
    if ( v7 )
      CoTaskMemFree(v7);
    return v9;
  }
  hKey = 0LL;
  v10 = (WCHAR *)lpSubKey[0];
  v11 = RegCreateKeyExW(HKEY_USERS, lpSubKey[0], 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
  if ( v11 )
  {
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            365LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
            (const char *)v11);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v10 )
      CoTaskMemFree(v10);
    if ( !v7 )
      return v12;
    goto LABEL_19;
  }
  v13 = RegSetKeyValueW(hKey, 0LL, L"RotatingLockScreenEnabled", 4u, &Data, 4u);
  if ( v13 )
  {
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            366LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
            (const char *)v13);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v10 )
      CoTaskMemFree(v10);
    if ( !v7 )
      return v12;
    goto LABEL_19;
  }
  memset(v22, 0, 24);
  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)v22,
          L"%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Creative",
          v7);
  v12 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x172,
      (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
      (const char *)(unsigned int)v14);
    if ( v22[0] )
      CoTaskMemFree((LPVOID)v22[0]);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v10 )
      CoTaskMemFree(v10);
    if ( !v7 )
      return v12;
LABEL_19:
    CoTaskMemFree(v7);
    return v12;
  }
  phkResult = 0LL;
  v15 = (WCHAR *)v22[0];
  v16 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v22[0], 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
  if ( v16 )
  {
    v17 = wil::details::in1diag3::Return_Win32(
            retaddr,
            373LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
            (const char *)v16);
    if ( phkResult )
      RegCloseKey(phkResult);
    if ( v15 )
      CoTaskMemFree(v15);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v10 )
      CoTaskMemFree(v10);
    if ( !v7 )
      return v17;
    goto LABEL_47;
  }
  v18 = RegSetKeyValueW(phkResult, 0LL, L"RotatingLockScreenEnabled", 4u, &Data, 4u);
  if ( v18 )
  {
    v17 = wil::details::in1diag3::Return_Win32(
            retaddr,
            374LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
            (const char *)v18);
    if ( phkResult )
      RegCloseKey(phkResult);
    if ( v15 )
      CoTaskMemFree(v15);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v10 )
      CoTaskMemFree(v10);
    if ( !v7 )
      return v17;
LABEL_47:
    CoTaskMemFree(v7);
    return v17;
  }
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( v15 )
    CoTaskMemFree(v15);
  if ( hKey )
    RegCloseKey(hKey);
  if ( v10 )
    CoTaskMemFree(v10);
  if ( v7 )
    CoTaskMemFree(v7);
  return 0LL;
}
