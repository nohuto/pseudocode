/*
 * XREFs of Feature_URO__private_ReportDeviceUsage @ 0x1C00D317C
 * Callers:
 *     UdpInitializeConfig @ 0x1C00CEC1C (UdpInitializeConfig.c)
 *     UdpSetAllGlobalParameters @ 0x1C0157330 (UdpSetAllGlobalParameters.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C0088044 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1C00D31E0 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

__int64 Feature_URO__private_ReportDeviceUsage()
{
  __int64 result; // rax
  __int64 v1; // [rsp+30h] [rbp+8h]

  v1 = (unsigned int)Feature_URO__private_featureState;
  if ( (Feature_URO__private_featureState & 0x10) == 0 )
  {
    LODWORD(v1) = Feature_URO__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService((__int64)&wil_details_featureDescriptors_a, v1, 3);
    return wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v1, 3LL, &wil_details_featureDescriptors_a);
  }
  return result;
}
