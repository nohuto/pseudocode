/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FTConfigurationAllowed@@@details@wil@@QEAA_NXZ @ 0x1800E60DC
 * Callers:
 *     ?compute_system_flags@details@fc@@YA?AUComputeSystemFlagsResult@12@XZ @ 0x1800E62DC (-compute_system_flags@details@fc@@YA-AUComputeSystemFlagsResult@12@XZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FTConfigurationAllowed@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800E3DC0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FTConfigurationAllowed@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FTConfigurationAllowed@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800E4ADC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FTConfigurationAllowed@@@details@wil@@QEA.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTConfigurationAllowed>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTConfigurationAllowed>::GetCachedFeatureEnabledState(a1, &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTConfigurationAllowed>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
