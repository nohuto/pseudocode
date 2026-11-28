/*
 * XREFs of Feature_Servicing_GetPhysicallyInstalledSystemMemoryRegistryWorkaround_37294887__private_ReportDeviceUsage @ 0x1800EAE34
 * Callers:
 *     GetDeviceMemoryKb @ 0x18006868C (GetDeviceMemoryKb.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x18002713C (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1800B5E04 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

void Feature_Servicing_GetPhysicallyInstalledSystemMemoryRegistryWorkaround_37294887__private_ReportDeviceUsage()
{
  unsigned __int8 v0; // [rsp+30h] [rbp+8h]

  if ( (Feature_Servicing_GetPhysicallyInstalledSystemMemoryRegistryWorkaround_37294887__private_featureState & 0x10) == 0 )
  {
    v0 = Feature_Servicing_GetPhysicallyInstalledSystemMemoryRegistryWorkaround_37294887__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_Servicing_GetPhysicallyInstalledSystemMemoryRegistryWorkaround_37294887__private_descriptor,
      Feature_Servicing_GetPhysicallyInstalledSystemMemoryRegistryWorkaround_37294887__private_featureState | 1,
      3u);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v0,
      3,
      (__int64)&Feature_Servicing_GetPhysicallyInstalledSystemMemoryRegistryWorkaround_37294887__private_descriptor);
  }
}
