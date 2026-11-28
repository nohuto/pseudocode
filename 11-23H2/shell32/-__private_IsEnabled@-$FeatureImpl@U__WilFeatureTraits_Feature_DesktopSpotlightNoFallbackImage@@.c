/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightNoFallbackImage@@@details@wil@@QEAA_NXZ @ 0x18061375C
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18060ECB0 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightNoFallbackImage@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18060B55C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightNoFallba.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightNoFallbackImage@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18060E444 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightNoFallbackImage@@@details.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightNoFallbackImage>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightNoFallbackImage>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightNoFallbackImage>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
