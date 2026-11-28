/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SpotlightThemeCleanup@@@details@wil@@QEAA_NXZ @ 0x1801325BC
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x180053FF8 (--0CDesktopWallpaper@@QEAA@XZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SpotlightThemeCleanup@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012475C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SpotlightTheme.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SpotlightThemeCleanup@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801309A4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SpotlightThemeCleanup@@@details.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SpotlightThemeCleanup>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SpotlightThemeCleanup>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = (v4 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SpotlightThemeCleanup>::ReportUsage(a1, v2);
  return v2;
}
