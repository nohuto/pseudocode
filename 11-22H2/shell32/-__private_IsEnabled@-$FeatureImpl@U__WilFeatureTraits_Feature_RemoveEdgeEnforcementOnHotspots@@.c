/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveEdgeEnforcementOnHotspots@@@details@wil@@QEAA_NXZ @ 0x18050AD3C
 * Callers:
 *     ?Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180509D60 (-Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveEdgeEnforcementOnHotspots@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180509940 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveEdgeEnforcementOnH.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveEdgeEnforcementOnHotspots@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18050A788 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveEdgeEnforcementOnHotspots@@@details.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveEdgeEnforcementOnHotspots>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveEdgeEnforcementOnHotspots>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveEdgeEnforcementOnHotspots>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
