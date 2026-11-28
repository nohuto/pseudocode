/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper@@@details@wil@@QEAA_NXZ @ 0x180150A6C
 * Callers:
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z @ 0x180600560 (-IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z.c)
 *     ?DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z @ 0x18060B708 (-DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x18061194C (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x180611BF0 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180612FF4 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18014F620 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFa.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801505DC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
