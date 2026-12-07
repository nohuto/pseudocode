/*
 * XREFs of ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannerOpportunity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FireUniqueOpportunityEventForBanners(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        bool a5)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  int *v11; // r9
  char v12; // bp
  int *v13; // r9
  bool v14; // di
  int (__fastcall *v15)(struct ISyncRootManager *, const unsigned __int16 *, __int64 *, _QWORD, _BYTE *); // rbx
  int *v16; // r9
  int *v17; // r9
  int *v18; // r9
  __int64 v19; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v20[8]; // [rsp+38h] [rbp-50h] BYREF
  CLSID pclsid; // [rsp+40h] [rbp-48h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
    1u,
    3u,
    (int *)a4);
  if ( a5 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
      1u,
      0,
      v10);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
      1u,
      2u,
      v11);
  }
  else
  {
    v12 = IsDefaultNavigationTarget(a4, v8, v9, v10);
    v19 = 0LL;
    v14 = 0;
    if ( a3 )
    {
      v15 = *(int (__fastcall **)(struct ISyncRootManager *, const unsigned __int16 *, __int64 *, _QWORD, _BYTE *))(*(_QWORD *)a2 + 32LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
      if ( v15(a2, a3, &v19, 0LL, v20) >= 0
        && (v20[0] & 2) != 0
        && CLSIDFromString(L"{2e7c0a19-0438-41e9-81e3-3ad3d64f55ba}", &pclsid) >= 0 )
      {
        v14 = (*(unsigned int (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v19 + 328LL))(v19, &pclsid) == 2;
      }
    }
    if ( v12 || v14 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        1u,
        0,
        v13);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        1u,
        2u,
        v16);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        1u,
        0,
        v17);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        1u,
        0x65u,
        v18);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  }
}
