/*
 * XREFs of ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x18011B904
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18011A87C (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x18011FE90 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x1801200D0 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x18014B99C (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180053880 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_180053880.c)
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1800AE2C8 (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800AE5D0 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011B340 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@det.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x18011B5F4 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(
        CreativeFramework::LockScreenCreativeConfigHelpers *this,
        bool *a2,
        bool *a3,
        bool *a4)
{
  char v6; // al
  unsigned int v7; // r8d
  int v8; // r12d
  unsigned __int16 **v9; // rdx
  CreativeFramework::Policy *v10; // rcx
  int CurrentUserSidString; // eax
  unsigned int v12; // ebx
  void *v14; // rbx
  int v15; // eax
  unsigned int v16; // edi
  void *v17; // rsi
  LSTATUS v18; // eax
  bool v19; // sf
  int v20; // eax
  HKEY v21; // r13
  DWORD LastError; // edi
  WCHAR *v23; // r13
  LSTATUS v24; // eax
  LSTATUS ValueW; // eax
  LSTATUS v26; // eax
  DWORD v27; // [rsp+40h] [rbp-39h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-31h] BYREF
  __int64 v29; // [rsp+50h] [rbp-29h]
  signed __int32 v30; // [rsp+58h] [rbp-21h] BYREF
  LPVOID pv[3]; // [rsp+60h] [rbp-19h] BYREF
  LPCWSTR lpSubKey[11]; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  LPVOID pdwValue; // [rsp+E0h] [rbp+67h] BYREF
  int v35; // [rsp+E8h] [rbp+6Fh] BYREF
  int pvData; // [rsp+F0h] [rbp+77h] BYREF
  DWORD pcbData; // [rsp+F8h] [rbp+7Fh] BYREF

  pdwValue = this;
  if ( a2 )
    *a2 = 0;
  if ( a3 )
    *a3 = 0;
  if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
         (CreativeFramework::ContentDeliveryManagerDebugSettings *)&pdwValue,
         a2,
         (__int64)a3,
         (const unsigned __int16 *)a4) )
  {
    v6 = (char)pdwValue;
    if ( a2 )
      *a2 = (char)pdwValue;
    if ( a3 )
      *a3 = v6;
    return 0LL;
  }
  v7 = `wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v29 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
                       &v30);
    v7 = v29;
  }
  LODWORD(pdwValue) = 4;
  BYTE4(pdwValue) = 3;
  v8 = 1;
  wil::details::ReportUsageToService(
    (__int64)&unk_18033B238,
    0xA836A7u,
    (v7 >> 8) & 1,
    (v7 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&pdwValue,
    1,
    3);
  LODWORD(pdwValue) = 0;
  SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", (DWORD *)&pdwValue);
  if ( !(_DWORD)pdwValue && !CreativeFramework::Policy::IsAnyMicrosoftDomainAccount(v10) )
    return 0LL;
  pdwValue = 0LL;
  CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                           (CreativeFramework::LockScreenCreativeConfigHelpers *)&pdwValue,
                           v9);
  v12 = CurrentUserSidString;
  if ( CurrentUserSidString >= 0 )
  {
    memset(pv, 0, sizeof(pv));
    v14 = pdwValue;
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)pv,
            L"%s\\%s",
            pdwValue,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager");
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12D,
        (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
        (const char *)(unsigned int)v15);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      if ( v14 )
        CoTaskMemFree(v14);
      return v16;
    }
    hKey = 0LL;
    v17 = pv[0];
    v18 = RegOpenKeyExW(HKEY_USERS, (LPCWSTR)pv[0], 0, 9u, &hKey);
    v19 = v18 < 0;
    if ( v18 > 0 )
      v19 = 1;
    if ( v19 )
    {
      v8 = 0;
      memset(lpSubKey, 0, 24);
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)lpSubKey,
              L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Creative",
              v14);
      v16 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13C,
          (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
          (const char *)(unsigned int)v20);
        if ( lpSubKey[0] )
          CoTaskMemFree((LPVOID)lpSubKey[0]);
        if ( hKey )
          RegCloseKey(hKey);
        if ( v17 )
          CoTaskMemFree(v17);
        if ( !v14 )
          return v16;
        goto LABEL_63;
      }
      v21 = hKey;
      if ( hKey )
      {
        LastError = GetLastError();
        RegCloseKey(v21);
        SetLastError(LastError);
      }
      hKey = 0LL;
      v23 = (WCHAR *)lpSubKey[0];
      v24 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 9u, &hKey);
      v16 = v24;
      if ( v24 > 0 )
        v16 = (unsigned __int16)v24 | 0x80070000;
      if ( v23 )
        CoTaskMemFree(v23);
      if ( (v16 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13F,
          (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
          (const char *)v16);
        if ( hKey )
          RegCloseKey(hKey);
        if ( v17 )
          CoTaskMemFree(v17);
        if ( !v14 )
          return v16;
        goto LABEL_63;
      }
    }
    pcbData = 4;
    ValueW = RegGetValueW(hKey, 0LL, L"RotatingLockScreenEnabled", 0x10u, 0LL, &pvData, &pcbData);
    v16 = ValueW;
    if ( ValueW > 0 )
      v16 = (unsigned __int16)ValueW | 0x80070000;
    if ( v16 == -2147024894 )
    {
      pvData = v8;
    }
    else if ( (v16 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14B,
        (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
        (const char *)v16);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v17 )
        CoTaskMemFree(v17);
      if ( !v14 )
        return v16;
LABEL_63:
      CoTaskMemFree(v14);
      return v16;
    }
    v27 = 4;
    v26 = RegGetValueW(hKey, 0LL, L"RotatingLockScreenOverlayEnabled", 0x10u, 0LL, &v35, &v27);
    v16 = v26;
    if ( v26 > 0 )
      v16 = (unsigned __int16)v26 | 0x80070000;
    if ( v16 == -2147024894 )
    {
      v35 = v8;
    }
    else
    {
      if ( (v16 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x158,
          (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
          (const char *)v16);
        if ( hKey )
          RegCloseKey(hKey);
        if ( v17 )
          CoTaskMemFree(v17);
        if ( v14 )
          CoTaskMemFree(v14);
        return v16;
      }
      v8 = v35;
    }
    if ( a2 )
      *a2 = pvData != 0;
    if ( a3 )
      *a3 = v8 != 0;
    if ( hKey )
      RegCloseKey(hKey);
    if ( v17 )
      CoTaskMemFree(v17);
    if ( v14 )
      CoTaskMemFree(v14);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x129,
    (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
    (const char *)(unsigned int)CurrentUserSidString);
  if ( pdwValue )
    CoTaskMemFree(pdwValue);
  return v12;
}
