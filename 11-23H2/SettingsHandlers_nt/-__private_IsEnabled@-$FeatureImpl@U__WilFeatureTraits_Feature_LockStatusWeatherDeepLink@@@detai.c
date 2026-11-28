/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180126D48
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherAdaptiveCard@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1801245B0 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherAdapti.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180123EBC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLin.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180125E00 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r9
  signed __int32 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::ReportUsage(a1, v5 & 1, 0, v3);
  return v2;
}
