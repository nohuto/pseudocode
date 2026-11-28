/*
 * XREFs of Feature_JunctionRedirectionTrust__private_ReportDeviceUsage @ 0x1C0037440
 * Callers:
 *     NtfsGetReparsePointValue @ 0x1C00EFE54 (NtfsGetReparsePointValue.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FC38 (NtfsSetReparsePointInternal.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C000D810 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1C00374A4 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

__int64 Feature_JunctionRedirectionTrust__private_ReportDeviceUsage()
{
  __int64 result; // rax
  __int64 v1; // [rsp+30h] [rbp+8h]

  v1 = (unsigned int)Feature_JunctionRedirectionTrust__private_featureState;
  if ( (Feature_JunctionRedirectionTrust__private_featureState & 0x10) == 0 )
  {
    LODWORD(v1) = Feature_JunctionRedirectionTrust__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService((__int64)&wil_details_featureDescriptors_a, v1, 3);
    return wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v1, 3LL, &wil_details_featureDescriptors_a);
  }
  return result;
}
