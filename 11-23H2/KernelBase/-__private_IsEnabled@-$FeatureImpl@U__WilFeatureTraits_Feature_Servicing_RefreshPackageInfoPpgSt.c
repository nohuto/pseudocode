/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RefreshPackageInfoPpgStatic@@@details@wil@@QEAA_NXZ @ 0x1800B851C
 * Callers:
 *     RefreshPackageInfo @ 0x180150790 (RefreshPackageInfo.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RefreshPackageInfoPpgStatic@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B80BC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RefreshPackage.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RefreshPackageInfoPpgStatic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B845C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RefreshPackageInfoPpgStatic@@@d.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RefreshPackageInfoPpgStatic>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RefreshPackageInfoPpgStatic>::GetCachedFeatureEnabledState(
    a1,
    &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RefreshPackageInfoPpgStatic>::ReportUsage(
    a1,
    v6 & 1,
    v3,
    v4);
  return v2;
}
