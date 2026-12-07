/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuIrisBeacons@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightNoFallbackImage@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightOOBEBackgroundFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightWallpaperFitNotSetToFill@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveEdgeEnforcementOnHotspots@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char v5; // bl
  int *v6; // r9
  signed __int32 v8; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetCachedFeatureEnabledState(
    a1,
    &v8,
    a3,
    a4);
  v5 = v8 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::ReportUsage(a1, v8 & 1, 0, v6);
  return v5;
}
