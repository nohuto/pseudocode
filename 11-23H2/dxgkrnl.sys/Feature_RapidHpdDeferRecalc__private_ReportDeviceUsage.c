/*
 * XREFs of Feature_RapidHpdDeferRecalc__private_ReportDeviceUsage
 * Callers:
 *     ??0RAPID_HPD_MANAGER@@QEAA@XZ
 *     ?ReportTriggerEvent@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_TRIGGER@@U_LUID@@@Z
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void Feature_RapidHpdDeferRecalc__private_ReportDeviceUsage()
{
  unsigned __int8 v0; // [rsp+30h] [rbp+8h]

  if ( (Feature_RapidHpdDeferRecalc__private_featureState & 0x10) == 0 )
  {
    v0 = Feature_RapidHpdDeferRecalc__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_RapidHpdDeferRecalc__private_descriptor,
      Feature_RapidHpdDeferRecalc__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v0,
      3,
      (__int64)&Feature_RapidHpdDeferRecalc__private_descriptor);
  }
}
