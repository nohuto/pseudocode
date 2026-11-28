/*
 * XREFs of ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x180037AC8
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800111F0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180027810 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x180601A64 (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x180602EAC (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 * Callees:
 *     ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x18002B128 (-_InitializeFromRegistry@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$_Add@$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@PEA_K@Z @ 0x1805FFAE0 (--$_Add@$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@-$CTSimpleArray@VBannerMet.c)
 *     ??1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1805FFED8 (--1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1806025C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  LSTATUS v1; // eax
  __int64 v2; // rdx
  unsigned int v3; // ebx
  DWORD v5; // ebx
  DWORD i; // edx
  int DWORD; // eax
  unsigned int v8; // ecx
  int v9; // eax
  unsigned int v10; // ecx
  HKEY hkey; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-41h] BYREF
  DWORD cchName; // [rsp+4Ch] [rbp-3Dh] BYREF
  HKEY hKey; // [rsp+50h] [rbp-39h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-31h] BYREF
  unsigned int v16; // [rsp+60h] [rbp-29h] BYREF
  BYTE *v17[3]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE pvData[8]; // [rsp+80h] [rbp-9h] BYREF
  unsigned int v19; // [rsp+88h] [rbp-1h] BYREF
  BYTE *v20[4]; // [rsp+90h] [rbp+7h] BYREF
  WCHAR SubKey[20]; // [rsp+B0h] [rbp+27h] BYREF

  if ( byte_180757658 )
    return 1LL;
  hKey = 0LL;
  v1 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         0,
         0x20019u,
         &hKey);
  v3 = v1;
  if ( v1 )
  {
    if ( v1 > 0 )
      v3 = (unsigned __int16)v1 | 0x80070000;
  }
  else
  {
    LOBYTE(v2) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
      v2,
      0LL);
    v5 = 0;
    for ( i = 0; ; i = v5 )
    {
      cchName = 20;
      if ( RegEnumKeyExW(hKey, i, SubKey, &cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      hkey = 0LL;
      if ( !RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, &hkey) )
      {
        memset(v17, 0, sizeof(v17));
        memset(v20, 0, 24);
        v12 = 0;
        DWORD = SHRegGetDWORD(hkey, 0LL, L"scenarioType", &v12);
        v8 = v12;
        if ( DWORD < 0 )
          v8 = 0;
        v12 = v8;
        v16 = v8;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
                    v20,
                    hkey,
                    L"BannerId") >= 0 )
        {
          if ( v20[0] )
          {
            if ( *(_WORD *)v20[0] )
            {
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
                          v17,
                          hkey,
                          L"folderScope") >= 0 )
              {
                if ( v17[0] )
                {
                  if ( *(_WORD *)v17[0] )
                  {
                    pcbData = 8;
                    if ( !RegGetValueW(hkey, 0LL, L"LastShownTime", 8u, 0LL, pvData, &pcbData) )
                    {
                      v9 = SHRegGetDWORD(hkey, 0LL, L"Uptime", &v19);
                      v10 = v19;
                      if ( v9 < 0 )
                        v10 = 0;
                      v19 = v10;
                      CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::_Add<Microsoft::Windows::FileExplorer::Banners::BannerMetaData &&>(
                        &pv,
                        &v16);
                    }
                  }
                }
              }
            }
          }
        }
        Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v16);
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
      ++v5;
    }
    byte_180757658 = 1;
    v3 = 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v3;
}
