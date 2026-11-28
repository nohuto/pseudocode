/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SpotlightUriDefaultBrowser@@@details@wil@@QEAA_NXZ @ 0x18015CDF4
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180612FF4 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SpotlightUriDefaultBrowser@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180158A84 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SpotlightUriDefaultBrows.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SpotlightUriDefaultBrowser@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18015A598 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SpotlightUriDefaultBrowser@@@details@wil@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SpotlightUriDefaultBrowser>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SpotlightUriDefaultBrowser>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SpotlightUriDefaultBrowser>::ReportUsage((__int64)a1, v4 & 1);
  return v2;
}
