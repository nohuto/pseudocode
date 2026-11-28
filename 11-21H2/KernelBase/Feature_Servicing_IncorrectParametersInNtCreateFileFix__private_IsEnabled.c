/*
 * XREFs of Feature_Servicing_IncorrectParametersInNtCreateFileFix__private_IsEnabled @ 0x1800BB0BC
 * Callers:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x180066B84 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1800F77B4 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_Servicing_IncorrectParametersInNtCreateFileFix__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                &Feature_Servicing_IncorrectParametersInNtCreateFileFix__private_featureState,
                                &wil_details_featureDescriptors_a);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)&Feature_Servicing_IncorrectParametersInNtCreateFileFix__private_reporting,
    0x2ADC810u,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_Servicing_CopyFileImprovement_logged_traits,
    v1,
    3);
  return v1;
}
