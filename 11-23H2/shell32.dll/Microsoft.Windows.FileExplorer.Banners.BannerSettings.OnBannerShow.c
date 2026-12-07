/*
 * XREFs of ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z
 * Callees:
 *     ??$_Add@$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@PEA_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerShow(
        RTL_SRWLOCK *a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  int v8; // eax
  int *v9; // r9
  __int64 v10; // rax
  struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *v11; // rdi
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v15; // rcx
  int *v16; // r9
  int v17; // eax
  int v18; // edi
  int *v19; // r9
  int v20; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v21; // rcx
  int *v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r8
  RTL_SRWLOCK *v26; // [rsp+20h] [rbp-49h] BYREF
  int v27; // [rsp+30h] [rbp-39h] BYREF
  __int64 v28; // [rsp+38h] [rbp-31h] BYREF
  __int128 v29; // [rsp+40h] [rbp-29h]
  __time64_t v30; // [rsp+50h] [rbp-19h]
  int v31; // [rsp+58h] [rbp-11h]
  __int128 v32; // [rsp+60h] [rbp-9h] BYREF
  __int64 v33; // [rsp+70h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v8 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::ResetPreviousBannerUpTime(a1, a2, a3, a4);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1298LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v8);
  }
  AcquireSRWLockExclusive(a1 + 2);
  v26 = a1 + 2;
  v10 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find((__int64)a1, a2, a4, v9);
  v11 = (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)v10;
  if ( !v10 )
  {
    v28 = 0LL;
    v29 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v27 = a2;
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v32,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1312LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v27);
      v13 = v18;
      goto LABEL_20;
    }
    v30 = _time64(0LL);
    v31 = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
      1u,
      0,
      v19);
    v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v28,
            a4,
            0xFFFFFFFFFFFFFFFFuLL);
    v13 = v20;
    if ( v20 >= 0 )
    {
      v20 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
              v21,
              (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v27,
              0,
              v22);
      v13 = v20;
      if ( v20 >= 0 )
      {
        v20 = CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::_Add<Microsoft::Windows::FileExplorer::Banners::BannerMetaData &&>(
                &a1[3].Ptr,
                (__int64)&v27,
                v24);
        v13 = v20;
        if ( v20 >= 0 )
        {
          Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v27);
          goto LABEL_19;
        }
        v23 = 1320LL;
      }
      else
      {
        v23 = 1319LL;
      }
    }
    else
    {
      v23 = 1317LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v20);
    Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v27);
    goto LABEL_20;
  }
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v10 + 48,
          a3,
          0xFFFFFFFFFFFFFFFFuLL);
  v13 = v12;
  if ( v12 >= 0 )
  {
    *((_QWORD *)v11 + 4) = _time64(0LL);
    v12 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(v15, v11, 0, v16);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 1306LL;
      goto LABEL_8;
    }
LABEL_19:
    v13 = 0;
    goto LABEL_20;
  }
  v14 = 1304LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v12);
LABEL_20:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v26);
  return v13;
}
