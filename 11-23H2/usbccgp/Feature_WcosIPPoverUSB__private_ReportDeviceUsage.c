/*
 * XREFs of Feature_WcosIPPoverUSB__private_ReportDeviceUsage @ 0x1C000E61C
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0024600 (QueryFunctionPdoID.c)
 *     CreateStaticFunctionPDOs @ 0x1C0025C00 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C000DF34 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1C000E1AC (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

void Feature_WcosIPPoverUSB__private_ReportDeviceUsage()
{
  __int64 v0; // [rsp+30h] [rbp+8h]

  v0 = (unsigned int)Feature_WcosIPPoverUSB__private_featureState;
  if ( (Feature_WcosIPPoverUSB__private_featureState & 0x10) == 0 )
  {
    LODWORD(v0) = Feature_WcosIPPoverUSB__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService((__int64)&Feature_WcosIPPoverUSB__private_descriptor, v0, 3LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v0,
      3,
      (__int64)&Feature_WcosIPPoverUSB__private_descriptor);
  }
}
