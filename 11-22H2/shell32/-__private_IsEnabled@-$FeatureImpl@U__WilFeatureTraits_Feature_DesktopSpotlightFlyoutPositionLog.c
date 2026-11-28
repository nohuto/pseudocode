/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLogging@@@details@wil@@QEAA_NXZ @ 0x18011BB20
 * Callers:
 *     GetSpotlightFlyoutPosition @ 0x18011A12C (GetSpotlightFlyoutPosition.c)
 *     GetSpotlightFlyoutPosition_0 @ 0x18012AAFC (GetSpotlightFlyoutPosition_0.c)
 *     ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z @ 0x18012B9B8 (-ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037BCC8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLogging@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180118C44 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLogging@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011A734 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLogging@@@d.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLogging>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLogging>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLogging>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
