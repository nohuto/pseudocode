/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MxUsageReporting@@@details@wil@@QEAA_NXZ @ 0x1801DD638
 * Callers:
 *     ?InitializeFeatureStagingReporting@MetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DCBEC (-InitializeFeatureStagingReporting@MetadataEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MxUsageReporting@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801DC914 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MxUsageReporti.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MxUsageReporting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801DD3BC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MxUsageReporting@@@details@wil@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MxUsageReporting>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MxUsageReporting>::GetCachedFeatureEnabledState(
    a1,
    &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MxUsageReporting>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
