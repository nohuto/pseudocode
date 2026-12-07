/*
 * XREFs of ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z
 * Callers:
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG1@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        int *a4)
{
  __int64 v4; // rbx
  __int64 v7; // rdi
  __int64 v8; // rsi
  bool v9; // al

  v4 = *(_QWORD *)(a1 + 24);
  v7 = 0LL;
  v8 = v4 + 72LL * *(_QWORD *)(a1 + 32);
  while ( v4 != v8 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
      1u,
      0,
      a4);
    v9 = CompareStringOrdinal(*(LPCWCH *)(v4 + 8), -1, a3, -1, 1) == 2;
    if ( *(_DWORD *)v4 == a2 && v9 )
    {
      return v4;
    }
    v4 += 72LL;
  }
  return v7;
}
