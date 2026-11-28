/*
 * XREFs of ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x1806B4ED8
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1806B5F9C (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800ACA70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B5814 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$_Add@$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@PEA_K@Z @ 0x1806B28D4 (--$_Add@$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@-$CTSimpleArray@VBannerMet.c)
 *     ??1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1806B2D88 (--1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z @ 0x1806B3A18 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4Scena.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1@Z @ 0x1806B5100 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1806B57C0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG1@Z @ 0x1806B5880 (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4Scenari.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerShow(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        const WCHAR *a4)
{
  int v8; // eax
  __int64 v9; // rax
  struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v14; // rcx
  bool v15; // r9
  int v16; // eax
  int v17; // edi
  __int64 v18; // rdx
  int v19; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v20; // rcx
  bool v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  RTL_SRWLOCK *v25; // [rsp+20h] [rbp-49h] BYREF
  unsigned int v26; // [rsp+30h] [rbp-39h] BYREF
  __int64 v27; // [rsp+38h] [rbp-31h] BYREF
  __int128 v28; // [rsp+40h] [rbp-29h]
  __time64_t v29; // [rsp+50h] [rbp-19h]
  int v30; // [rsp+58h] [rbp-11h]
  __int128 v31; // [rsp+60h] [rbp-9h] BYREF
  __int64 v32; // [rsp+70h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v8 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::ResetPreviousBannerUpTime();
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x512,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v8);
  AcquireSRWLockExclusive(a1 + 2);
  v25 = a1 + 2;
  v9 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find((__int64)a1, a2, a4);
  v10 = (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)v9;
  if ( !v9 )
  {
    v27 = 0LL;
    v28 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v26 = a2;
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v31,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x520,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v26);
      v12 = v17;
      goto LABEL_20;
    }
    v29 = _time64(0LL);
    v30 = 0;
    LOBYTE(v18) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
      v18);
    v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v27,
            a4,
            0xFFFFFFFFFFFFFFFFuLL);
    v12 = v19;
    if ( v19 >= 0 )
    {
      v19 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
              v20,
              (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v26,
              0,
              v21);
      v12 = v19;
      if ( v19 >= 0 )
      {
        v19 = CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::_Add<Microsoft::Windows::FileExplorer::Banners::BannerMetaData &&>(
                &a1[3].Ptr,
                (__int64)&v26,
                v23);
        v12 = v19;
        if ( v19 >= 0 )
        {
          Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v26);
          goto LABEL_19;
        }
        v22 = 1320LL;
      }
      else
      {
        v22 = 1319LL;
      }
    }
    else
    {
      v22 = 1317LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v26);
    goto LABEL_20;
  }
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v9 + 48,
          a3,
          0xFFFFFFFFFFFFFFFFuLL);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *((_QWORD *)v10 + 4) = _time64(0LL);
    v11 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(v14, v10, 0, v15);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 1306LL;
      goto LABEL_8;
    }
LABEL_19:
    v12 = 0;
    goto LABEL_20;
  }
  v13 = 1304LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v11);
LABEL_20:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v25);
  return v12;
}
