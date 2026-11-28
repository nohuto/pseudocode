/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix@@@details@wil@@QEAA_NXZ @ 0x18012CE0C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A47CC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z @ 0x18012C8E0 (-ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012B7D4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightHoverFly.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012BFAC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
