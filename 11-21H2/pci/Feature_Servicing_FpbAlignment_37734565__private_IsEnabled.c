/*
 * XREFs of Feature_Servicing_FpbAlignment_37734565__private_IsEnabled @ 0x1C000F1F0
 * Callers:
 *     PciBridgeSpreadExtraResources @ 0x1C00564C0 (PciBridgeSpreadExtraResources.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C000FF90 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C0010114 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_Servicing_FpbAlignment_37734565__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                &Feature_Servicing_FpbAlignment_37734565__private_featureState,
                                &wil_details_featureDescriptors_a);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (unsigned int)&Feature_Servicing_FpbAlignment_37734565__private_reporting,
    37734565,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_Servicing_HSP_34093692_logged_traits,
    v1);
  return v1;
}
