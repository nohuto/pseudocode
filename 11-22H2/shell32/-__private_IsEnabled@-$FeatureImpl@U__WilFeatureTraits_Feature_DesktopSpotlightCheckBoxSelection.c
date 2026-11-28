/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightCheckBoxSelectionBugFixOnHover@@@details@wil@@QEAA_NXZ @ 0x18012BF90
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A7330 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightCheckBoxSelectionBugFixOnHover@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012A1A4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightCheckBox.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightCheckBoxSelectionBugFixOnHover@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012AF3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightCheckBoxSelectionBugFixOn.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightCheckBoxSelectionBugFixOnHover>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightCheckBoxSelectionBugFixOnHover>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightCheckBoxSelectionBugFixOnHover>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
