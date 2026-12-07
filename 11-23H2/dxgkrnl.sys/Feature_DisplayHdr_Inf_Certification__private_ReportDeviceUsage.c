/*
 * XREFs of Feature_DisplayHdr_Inf_Certification__private_ReportDeviceUsage
 * Callers:
 *     ?OnFunctionDriverArrival@MonitorColorState@DxgMonitor@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void Feature_DisplayHdr_Inf_Certification__private_ReportDeviceUsage()
{
  unsigned __int8 v0; // [rsp+30h] [rbp+8h]

  if ( (Feature_DisplayHdr_Inf_Certification__private_featureState & 0x10) == 0 )
  {
    v0 = Feature_DisplayHdr_Inf_Certification__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_DisplayHdr_Inf_Certification__private_descriptor,
      Feature_DisplayHdr_Inf_Certification__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v0,
      3,
      (__int64)&Feature_DisplayHdr_Inf_Certification__private_descriptor);
  }
}
