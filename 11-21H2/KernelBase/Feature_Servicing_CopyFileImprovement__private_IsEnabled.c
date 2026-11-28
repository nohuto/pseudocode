/*
 * XREFs of Feature_Servicing_CopyFileImprovement__private_IsEnabled @ 0x1800BB04C
 * Callers:
 *     FeatureServicing_40851744_EnableKey @ 0x1800BB018 (FeatureServicing_40851744_EnableKey.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x180066B84 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1800F77B4 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_Servicing_CopyFileImprovement__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                &Feature_Servicing_CopyFileImprovement__private_featureState,
                                &Feature_Servicing_CopyFileImprovement__private_descriptor);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)&Feature_Servicing_CopyFileImprovement__private_reporting,
    0x2AA282Bu,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_Servicing_CopyFileImprovement_logged_traits,
    v1,
    3);
  return v1;
}
