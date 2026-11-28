/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText@@@details@wil@@QEAA_NXZ @ 0x18011D074
 * Callers:
 *     GetSpotlightFlyoutPosition @ 0x18011B864 (GetSpotlightFlyoutPosition.c)
 *     GetSpotlightFlyoutPosition_0 @ 0x18012BB80 (GetSpotlightFlyoutPosition_0.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011A62C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightDescript.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011BD7C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText@@@details.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightDescriptionText>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
