/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DeveloperCohorts@@@details@wil@@QEAA_NXZ @ 0x1801ECE80
 * Callers:
 *     ?Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EBBDC (-Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DeveloperCohorts@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801EB21C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DeveloperCohorts@@@detai.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DeveloperCohorts@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801EC2D4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DeveloperCohorts@@@details@wil@@QEAAX_NW4.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DeveloperCohorts>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DeveloperCohorts>::GetCachedFeatureEnabledState(a1, &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DeveloperCohorts>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
