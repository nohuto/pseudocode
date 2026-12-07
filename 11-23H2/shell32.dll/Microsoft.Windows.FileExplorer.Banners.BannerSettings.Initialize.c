/*
 * XREFs of ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z
 * Callees:
 *     ??$_Add@$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@PEA_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ
 *     ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  unsigned int v1; // ebx
  HKEY *phkResult; // rax
  LSTATUS v3; // eax
  int *v4; // r9
  DWORD v5; // edi
  DWORD i; // edx
  HKEY *v7; // rax
  LSTATUS DWORD; // eax
  unsigned int v9; // ecx
  LSTATUS v10; // eax
  __int64 v11; // r8
  unsigned int v12; // ecx
  RTL_SRWLOCK *v14; // [rsp+48h] [rbp-59h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-51h] BYREF
  unsigned int v16; // [rsp+58h] [rbp-49h] BYREF
  DWORD cchName; // [rsp+5Ch] [rbp-45h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-41h] BYREF
  DWORD pcbData[4]; // [rsp+68h] [rbp-39h] BYREF
  unsigned int v20; // [rsp+78h] [rbp-29h] BYREF
  BYTE *v21[3]; // [rsp+80h] [rbp-21h] BYREF
  _BYTE pvData[8]; // [rsp+98h] [rbp-9h] BYREF
  unsigned int v23; // [rsp+A0h] [rbp-1h] BYREF
  BYTE *v24[4]; // [rsp+A8h] [rbp+7h] BYREF
  WCHAR SubKey[20]; // [rsp+C8h] [rbp+27h] BYREF

  AcquireSRWLockExclusive(&SRWLock);
  v14 = &SRWLock;
  if ( byte_1808266E8 )
  {
    v1 = 1;
  }
  else
  {
    hKey = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    v3 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
           0,
           0x20019u,
           phkResult);
    v1 = v3;
    if ( v3 )
    {
      if ( v3 > 0 )
      {
        v1 = (unsigned __int16)v3 | 0x80070000;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
        1u,
        0,
        v4);
      v5 = 0;
      for ( i = 0; ; i = v5 )
      {
        cchName = 20;
        if ( RegEnumKeyExW(hKey, i, SubKey, &cchName, 0LL, 0LL, 0LL, 0LL) )
        {
          break;
        }
        hkey = 0LL;
        v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hkey);
        if ( !RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, v7) )
        {
          memset(v21, 0, sizeof(v21));
          memset(v24, 0, 24);
          v16 = 0;
          DWORD = SHRegGetDWORD(hkey, 0LL, L"scenarioType", &v16);
          v9 = v16;
          if ( DWORD < 0 )
          {
            v9 = 0;
          }
          v16 = v9;
          v20 = v9;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
                      v24,
                      hkey,
                      L"BannerId") >= 0 )
          {
            if ( v24[0] )
            {
              if ( *(_WORD *)v24[0] )
              {
                if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
                            v21,
                            hkey,
                            L"folderScope") >= 0 )
                {
                  if ( v21[0] )
                  {
                    if ( *(_WORD *)v21[0] )
                    {
                      pcbData[0] = 8;
                      if ( !RegGetValueW(hkey, 0LL, L"LastShownTime", 8u, 0LL, pvData, pcbData) )
                      {
                        v10 = SHRegGetDWORD(hkey, 0LL, L"Uptime", &v23);
                        v12 = v23;
                        if ( v10 < 0 )
                        {
                          v12 = 0;
                        }
                        v23 = v12;
                        CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::_Add<Microsoft::Windows::FileExplorer::Banners::BannerMetaData &&>(
                          &pv,
                          (__int64)&v20,
                          v11);
                      }
                    }
                  }
                }
              }
            }
          }
          Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v20);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hkey);
        ++v5;
      }
      byte_1808266E8 = 1;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
      v1 = 0;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v14);
  return v1;
}
