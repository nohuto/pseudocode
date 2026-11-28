/*
 * XREFs of ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x1800061C0
 * Callers:
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x180006004 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180006318 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FixBannerDataModelCleanupCrash@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180006B1C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FixBannerDataModelCleanupCrash@@@details@.c)
 *     ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z @ 0x180006DE0 (-FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x180601A64 (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **const a4)
{
  unsigned int v8; // edi
  __int64 v9; // rdx
  struct ISyncRootManager *v10; // rax
  struct ISyncRootManager *v11; // rcx
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v12; // rcx
  Microsoft::Windows::FileExplorer::Banners::BannerData **Ptr; // rbx
  Microsoft::Windows::FileExplorer::Banners::BannerData **v14; // r14
  int ppv; // [rsp+20h] [rbp-30h]
  int ppva; // [rsp+20h] [rbp-30h]
  LPVOID v18; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  struct ISyncRootManager *v20; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v8 = 0;
  *a4 = 0LL;
  v19 = (unsigned __int64)&this[12] & -(__int64)(TryAcquireSRWLockShared(this + 12) != 0);
  if ( v19 )
  {
    v20 = 0LL;
    LOBYTE(v9) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixBannerDataModelCleanupCrash>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_FixBannerDataModelCleanupCrash>::GetImpl'::`2'::impl,
      v9,
      0LL);
    v18 = 0LL;
    CoCreateInstance(
      &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
      0LL,
      1u,
      &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
      &v18);
    v10 = (struct ISyncRootManager *)v18;
    v18 = 0LL;
    v11 = v20;
    v20 = v10;
    if ( v11 )
      (*(void (__fastcall **)(struct ISyncRootManager *))(*(_QWORD *)v11 + 16LL))(v11);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v18);
    if ( v20 )
    {
      Ptr = (Microsoft::Windows::FileExplorer::Banners::BannerData **)this[1].Ptr;
      v14 = &Ptr[(__int64)this[2].Ptr];
      while ( Ptr != v14 )
      {
        if ( Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(*Ptr, v20, a2, a3) )
        {
          *a4 = *Ptr;
          break;
        }
        ++Ptr;
      }
      Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FireUniqueOpportunityEventForBanners(
        v12,
        v20,
        a2,
        a3,
        *a4 != 0LL);
      if ( !*a4 )
        v8 = -2147023728;
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E8,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)0x8007000ELL,
        ppva);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E2,
      (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)0x8000000ALL,
      ppv);
    v8 = -2147483638;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v19);
  return v8;
}
