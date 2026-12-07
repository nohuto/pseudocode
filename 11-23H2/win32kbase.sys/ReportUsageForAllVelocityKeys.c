/*
 * XREFs of ?ReportUsageForAllVelocityKeys@@YAXXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState
 */

void ReportUsageForAllVelocityKeys(void)
{
  __int64 CachedFeatureEnabledState; // rax
  __int64 v1; // rax

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                (unsigned int *)&Feature_NI_EssentialsBundle_A__private_featureState,
                                (__int64)&Feature_NI_EssentialsBundle_A__private_descriptor);
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_NI_EssentialsBundle_A__private_descriptor,
    CachedFeatureEnabledState,
    1);
  v1 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
         (unsigned int *)&Feature_NI_EssentialsBundle_C__private_featureState,
         (__int64)&Feature_NI_EssentialsBundle_C__private_descriptor);
  wil_details_FeatureReporting_ReportUsageToService((__int64)&Feature_NI_EssentialsBundle_C__private_descriptor, v1, 1);
}
