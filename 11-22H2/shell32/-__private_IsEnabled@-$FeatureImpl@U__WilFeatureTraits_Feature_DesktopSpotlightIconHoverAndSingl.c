/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18011BB5C
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FESeparateContextMenuCreationTIPSucessCase@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180119D80 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FESeparateCon.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconHoverControl@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18012A808 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpo_ea_18012A808.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconHoverTimerLog@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18012A910 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpo_ea_18012A910.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180118D2C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconHove.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011A7D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick>::ReportUsage(
    (__int64)a1,
    v4 & 1,
    0);
  return v2;
}
