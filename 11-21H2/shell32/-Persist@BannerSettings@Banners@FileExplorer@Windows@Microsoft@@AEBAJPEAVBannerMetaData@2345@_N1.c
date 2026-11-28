/*
 * XREFs of ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1@Z @ 0x18060209C
 * Callers:
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z @ 0x180601E00 (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x180601EB4 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG1@Z @ 0x1806027D0 (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4Scenari.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180011918 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18022F7AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1806025C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *a2,
        char a3)
{
  struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // rdx
  const BYTE *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  const BYTE *v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rdx
  HKEY hKey; // [rsp+58h] [rbp+7h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp+Fh] BYREF
  BYTE Data[4]; // [rsp+68h] [rbp+17h] BYREF
  BYTE v21[4]; // [rsp+6Ch] [rbp+1Bh] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+70h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v4 = a2;
  memset(lpSubKey, 0, sizeof(lpSubKey));
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
    a2,
    0LL);
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)lpSubKey,
         (__int64)L"%s\\%d_%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         *(unsigned int *)v4,
         *((_QWORD *)v4 + 1));
  v6 = v5;
  if ( v5 >= 0 )
  {
    hKey = 0LL;
    v7 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
    if ( v7 )
    {
      v8 = 1391LL;
LABEL_20:
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             v8,
             (__int64)"shell\\shell32\\banners\\datamodel.cpp",
             (const char *)v7);
LABEL_28:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      goto LABEL_29;
    }
    v7 = RegSetValueExW(hKey, L"Uptime", 0, 4u, (const BYTE *)v4 + 40, 4u);
    if ( v7 )
    {
      v8 = 1393LL;
      goto LABEL_20;
    }
    if ( !a3 )
    {
      v9 = (const BYTE *)*((_QWORD *)v4 + 6);
      v10 = -1LL;
      v11 = -1LL;
      do
        ++v11;
      while ( *(_WORD *)&v9[2 * v11] );
      v7 = RegSetValueExW(hKey, L"BannerId", 0, 1u, v9, 2 * v11 + 2);
      if ( v7 )
      {
        v8 = 1398LL;
        goto LABEL_20;
      }
      v7 = RegSetValueExW(hKey, L"LastShownTime", 0, 3u, (const BYTE *)v4 + 32, 8u);
      if ( v7 )
      {
        v8 = 1400LL;
        goto LABEL_20;
      }
      LOBYTE(v13) = 3;
      LOBYTE(v12) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
        v12,
        v13);
      *(_DWORD *)Data = *(_DWORD *)v4;
      v7 = RegSetValueExW(hKey, L"scenarioType", 0, 4u, Data, 4u);
      if ( v7 )
      {
        v8 = 1406LL;
        goto LABEL_20;
      }
      v14 = (const BYTE *)*((_QWORD *)v4 + 1);
      do
        ++v10;
      while ( *(_WORD *)&v14[2 * v10] );
      v7 = RegSetValueExW(hKey, L"folderScope", 0, 1u, v14, 2 * v10 + 2);
      if ( v7 )
      {
        v8 = 1409LL;
        goto LABEL_20;
      }
      phkResult = 0LL;
      v15 = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
              0,
              0LL,
              0,
              0x20006u,
              0LL,
              &phkResult,
              0LL);
      if ( v15 )
      {
        v16 = 1413LL;
LABEL_25:
        v6 = wil::details::in1diag3::Return_Win32(
               retaddr,
               v16,
               (__int64)"shell\\shell32\\banners\\datamodel.cpp",
               (const char *)v15);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
        goto LABEL_28;
      }
      *(_DWORD *)v21 = *(_DWORD *)v4;
      v15 = RegSetValueExW(phkResult, L"LastShownScenario", 0, 4u, v21, 4u);
      if ( v15 )
      {
        v16 = 1416LL;
        goto LABEL_25;
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
    }
    v6 = 0;
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x566,
    (int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v5);
LABEL_29:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
  return v6;
}
