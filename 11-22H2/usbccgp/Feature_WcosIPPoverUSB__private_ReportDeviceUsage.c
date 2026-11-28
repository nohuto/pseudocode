/*
 * XREFs of Feature_WcosIPPoverUSB__private_ReportDeviceUsage @ 0x1C000DA60
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0023540 (QueryFunctionPdoID.c)
 *     CreateStaticFunctionPDOs @ 0x1C0024B40 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C000DF9C (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1C000E114 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

__int64 Feature_WcosIPPoverUSB__private_ReportDeviceUsage()
{
  __int64 result; // rax
  __int64 v1; // [rsp+30h] [rbp+8h]

  v1 = (unsigned int)Feature_WcosIPPoverUSB__private_featureState;
  if ( (Feature_WcosIPPoverUSB__private_featureState & 0x10) == 0 )
  {
    LODWORD(v1) = Feature_WcosIPPoverUSB__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(&Feature_WcosIPPoverUSB__private_descriptor, v1, 3LL);
    return wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
             v1,
             3LL,
             &Feature_WcosIPPoverUSB__private_descriptor);
  }
  return result;
}
