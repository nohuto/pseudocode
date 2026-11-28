/*
 * XREFs of Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled @ 0x1C00C8D74
 * Callers:
 *     Fl68MapAddress @ 0x1C0087020 (Fl68MapAddress.c)
 *     Fl48MapAddress @ 0x1C008AE50 (Fl48MapAddress.c)
 *     FlpDeleteInterface @ 0x1C00923AC (FlpDeleteInterface.c)
 *     Fl4tMapAddress @ 0x1C01B7F00 (Fl4tMapAddress.c)
 *     Fl6tMapAddress @ 0x1C01B86C0 (Fl6tMapAddress.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C00C6C10 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C00C6D94 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp-18h]

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                (unsigned int *)&Feature_Servicing_CompartmentMemoryLeak__private_featureState,
                                (__int64)&Feature_Servicing_CompartmentMemoryLeak__private_descriptor);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_Servicing_CompartmentMemoryLeak__private_reporting,
    0x2EAA437u,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_640771387_logged_traits,
    v1,
    v3);
  return v1;
}
