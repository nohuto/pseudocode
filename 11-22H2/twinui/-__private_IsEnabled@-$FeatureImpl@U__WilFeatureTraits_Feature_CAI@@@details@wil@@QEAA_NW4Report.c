/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CAI@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800B8098
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PEATest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800B356C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PEATest@@@details@wil@@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CAI@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B1860 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CAI@@@details@wil@@AEAA-.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CAI@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B5DF4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CAI@@@details@wil@@QEAAX_NW4ReportingKind.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CAI>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r9
  signed __int32 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CAI>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CAI>::ReportUsage(a1, v5 & 1, 0, v3);
  return v2;
}
