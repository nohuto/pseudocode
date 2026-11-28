/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RestoreTab_55481270@@@details@wil@@QEAA_NXZ @ 0x1801493E8
 * Callers:
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x1801479FC (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RestoreTab_55481270@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801486A4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RestoreTab_55481270@@@de.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RestoreTab_55481270@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180148DF4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RestoreTab_55481270@@@details@wil@@QEAAX_.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_RestoreTab_55481270>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RestoreTab_55481270>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RestoreTab_55481270>::ReportUsage((__int64)a1, v4 & 1);
  return v2;
}
