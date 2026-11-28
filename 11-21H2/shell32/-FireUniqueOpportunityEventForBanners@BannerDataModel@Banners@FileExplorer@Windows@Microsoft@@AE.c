/*
 * XREFs of ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z @ 0x180006DE0
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x1800061C0 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannerOpportunity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180006EFC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannerOpportunity@@@details@wil@@QEAAX_NW.c)
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x180007BE8 (-IsDefaultNavigationTarget@@YA_NPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FireUniqueOpportunityEventForBanners(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5)
{
  const unsigned __int16 *v6; // rsi
  struct ISyncRootManager *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rdx
  bool v10; // bp
  bool v11; // di
  int (__fastcall *v12)(struct ISyncRootManager *, const unsigned __int16 *, __int64 *, _QWORD, _BYTE *); // rbx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v21[8]; // [rsp+38h] [rbp-50h] BYREF
  CLSID pclsid; // [rsp+40h] [rbp-48h] BYREF

  v6 = a3;
  v7 = a2;
  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
    a2,
    a3);
  if ( a5 )
  {
    LOBYTE(v8) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
      v8,
      0LL);
    LOBYTE(v18) = 2;
    LOBYTE(v19) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
      v19,
      v18);
  }
  else
  {
    v10 = IsDefaultNavigationTarget(a4);
    v20 = 0LL;
    v11 = 0;
    if ( v6 )
    {
      v12 = *(int (__fastcall **)(struct ISyncRootManager *, const unsigned __int16 *, __int64 *, _QWORD, _BYTE *))(*(_QWORD *)v7 + 32LL);
      Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v20);
      if ( v12(v7, v6, &v20, 0LL, v21) >= 0
        && (v21[0] & 2) != 0
        && CLSIDFromString(L"{2e7c0a19-0438-41e9-81e3-3ad3d64f55ba}", &pclsid) >= 0 )
      {
        v11 = (*(unsigned int (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v20 + 328LL))(v20, &pclsid) == 2;
      }
    }
    if ( v10 || v11 )
    {
      LOBYTE(v9) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        v9,
        0LL);
      LOBYTE(v13) = 2;
      LOBYTE(v14) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        v14,
        v13);
      LOBYTE(v15) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        v15,
        0LL);
      LOBYTE(v16) = 101;
      LOBYTE(v17) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        v17,
        v16);
    }
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v20);
  }
}
