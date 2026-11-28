/*
 * XREFs of Feature_URO__private_ReportDeviceUsage @ 0x1C00D2988
 * Callers:
 *     UdpInitializeConfig @ 0x1C00CE2EC (UdpInitializeConfig.c)
 *     UdpSetAllGlobalParameters @ 0x1C0156BB0 (UdpSetAllGlobalParameters.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C00876A4 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1C00D2758 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

void Feature_URO__private_ReportDeviceUsage()
{
  __int64 v0; // [rsp+30h] [rbp+8h]

  v0 = (unsigned int)Feature_URO__private_featureState;
  if ( (Feature_URO__private_featureState & 0x10) == 0 )
  {
    LODWORD(v0) = Feature_URO__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService((__int64)&wil_details_featureDescriptors_a, v0, 3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v0, 3, (__int64)&wil_details_featureDescriptors_a);
  }
}
