/*
 * XREFs of Feature_3866020156__private_IsEnabled @ 0x1800BE5B8
 * Callers:
 *     RegEnumValueA @ 0x180002160 (RegEnumValueA.c)
 *     RegQueryValueExA @ 0x180044B20 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x1800450E0 (RegEnumValueW.c)
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 *     RegQueryMultipleValuesW @ 0x180071580 (RegQueryMultipleValuesW.c)
 *     RegQueryMultipleValuesA @ 0x180115610 (RegQueryMultipleValuesA.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x180066B84 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1800F77B4 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_3866020156__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                &Feature_3866020156__private_featureState,
                                &Feature_3866020156__private_descriptor);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)&Feature_3866020156__private_reporting,
    0x2EEC567u,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_Servicing_CopyFileImprovement_logged_traits,
    v1,
    3);
  return v1;
}
