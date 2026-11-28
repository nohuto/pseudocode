/*
 * XREFs of Feature_640771387__private_IsEnabled @ 0x1C00C83B8
 * Callers:
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C00C6C10 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C00C6D94 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_640771387__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp-18h]

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                (unsigned int *)&Feature_640771387__private_featureState,
                                (__int64)&Feature_640771387__private_descriptor);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_640771387__private_reporting,
    0x305D297u,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_640771387_logged_traits,
    v1,
    v3);
  return v1;
}
