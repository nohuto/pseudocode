/*
 * XREFs of ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z
 * Callers:
 *     ?IsLockScreenEnabled@ContentManagementService@ContentManagement@@UEAAJPEAE0@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(
        CreativeFramework::LockScreenCreativeConfigHelpers *this,
        bool *a2,
        bool *a3,
        bool *a4)
{
  __int64 v6; // r9
  bool v7; // al
  int v8; // r14d
  CreativeFramework::Policy *v9; // rcx
  unsigned __int16 **v10; // rdx
  int CurrentUserSidString; // eax
  signed int v12; // ebx
  int v13; // eax
  LSTATUS v14; // eax
  signed int v15; // ebx
  int v16; // eax
  HKEY v17; // rbx
  LSTATUS v18; // eax
  __int64 v19; // rdx
  LSTATUS ValueW; // eax
  LSTATUS v21; // eax
  HKEY hKey; // [rsp+40h] [rbp-29h] BYREF
  void *v24; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v25[4]; // [rsp+50h] [rbp-19h] BYREF
  DWORD LastError; // [rsp+54h] [rbp-15h]
  LPCWSTR lpSubKey[3]; // [rsp+58h] [rbp-11h] BYREF
  LPCWSTR v28[10]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  CreativeFramework::LockScreenCreativeConfigHelpers *pdwValue; // [rsp+D0h] [rbp+67h] BYREF
  int pvData; // [rsp+D8h] [rbp+6Fh] BYREF
  DWORD pcbData; // [rsp+E0h] [rbp+77h] BYREF
  DWORD v33; // [rsp+E8h] [rbp+7Fh] BYREF

  pdwValue = this;
  if ( a2 )
  {
    *a2 = 0;
  }
  if ( a3 )
  {
    *a3 = 0;
  }
  if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
         (CreativeFramework::ContentDeliveryManagerDebugSettings *)&pdwValue,
         a2,
         (__int64)a3,
         (__int64)a4) )
  {
    v7 = (char)pdwValue;
    if ( a2 )
    {
      *a2 = (char)pdwValue;
    }
    if ( a3 )
    {
      *a3 = v7;
    }
    return 0LL;
  }
  v8 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
    1u,
    3u,
    v6);
  LODWORD(pdwValue) = 0;
  SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", (DWORD *)&pdwValue);
  if ( (_DWORD)pdwValue || CreativeFramework::Policy::IsAnyMicrosoftDomainAccount(v9) )
  {
    v24 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v24,
      0LL);
    CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                             (CreativeFramework::LockScreenCreativeConfigHelpers *)&v24,
                             v10);
    v12 = CurrentUserSidString;
    if ( CurrentUserSidString < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        297LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
        (const char *)(unsigned int)CurrentUserSidString);
LABEL_42:
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v24);
      return (unsigned int)v12;
    }
    memset(lpSubKey, 0, sizeof(lpSubKey));
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)lpSubKey,
            (size_t *)L"%s\\%s",
            v24,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager");
    v12 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        301LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
        (const char *)(unsigned int)v13);
LABEL_41:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
      goto LABEL_42;
    }
    hKey = 0LL;
    v14 = RegOpenKeyExW(HKEY_USERS, lpSubKey[0], 0, 9u, &hKey);
    v15 = v14;
    if ( v14 > 0 )
    {
      v15 = (unsigned __int16)v14 | 0x80070000;
    }
    if ( v15 < 0 )
    {
      memset(v28, 0, 24);
      v8 = 0;
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)v28,
              (size_t *)L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Creative",
              v24);
      v12 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          316LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
          (const char *)(unsigned int)v16);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
LABEL_40:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        goto LABEL_41;
      }
      v17 = hKey;
      if ( hKey )
      {
        v25[0] = 0;
        LastError = GetLastError();
        RegCloseKey(v17);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v25);
      }
      hKey = 0LL;
      v18 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v28[0], 0, 9u, &hKey);
      v12 = v18;
      if ( v18 > 0 )
      {
        v12 = (unsigned __int16)v18 | 0x80070000;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
      if ( v12 < 0 )
      {
        v19 = 319LL;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
          (const char *)(unsigned int)v12);
        goto LABEL_40;
      }
    }
    pcbData = 4;
    ValueW = RegGetValueW(hKey, 0LL, L"RotatingLockScreenEnabled", 0x10u, 0LL, &pvData, &pcbData);
    v12 = ValueW;
    if ( ValueW > 0 )
    {
      v12 = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( v12 == -2147024894 )
    {
      pvData = v8;
    }
    else if ( v12 < 0 )
    {
      v19 = 331LL;
      goto LABEL_39;
    }
    v33 = 4;
    v21 = RegGetValueW(hKey, 0LL, L"RotatingLockScreenOverlayEnabled", 0x10u, 0LL, &pdwValue, &v33);
    v12 = v21;
    if ( v21 > 0 )
    {
      v12 = (unsigned __int16)v21 | 0x80070000;
    }
    if ( v12 == -2147024894 )
    {
      LODWORD(pdwValue) = v8;
    }
    else
    {
      if ( v12 < 0 )
      {
        v19 = 344LL;
        goto LABEL_39;
      }
      v8 = (int)pdwValue;
    }
    if ( a2 )
    {
      *a2 = pvData != 0;
    }
    if ( a3 )
    {
      *a3 = v8 != 0;
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v24);
  }
  return 0LL;
}
