/*
 * XREFs of Feature_JunctionRedirectionTrust__private_ReportDeviceUsage
 * Callers:
 *     NtfsGetReparsePointValue
 *     NtfsSetReparsePointInternal
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void Feature_JunctionRedirectionTrust__private_ReportDeviceUsage()
{
  __int64 v0; // [rsp+30h] [rbp+8h]

  v0 = (unsigned int)Feature_JunctionRedirectionTrust__private_featureState;
  if ( (Feature_JunctionRedirectionTrust__private_featureState & 0x10) == 0 )
  {
    LODWORD(v0) = Feature_JunctionRedirectionTrust__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService((__int64)&wil_details_featureDescriptors_a, v0, 3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v0, 3, (__int64)&wil_details_featureDescriptors_a);
  }
}
