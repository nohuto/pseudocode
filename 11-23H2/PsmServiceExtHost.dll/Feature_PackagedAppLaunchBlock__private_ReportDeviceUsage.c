/*
 * XREFs of Feature_PackagedAppLaunchBlock__private_ReportDeviceUsage
 * Callers:
 *     SdbShouldBlockPackageLaunch
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void Feature_PackagedAppLaunchBlock__private_ReportDeviceUsage()
{
  __int64 v0; // [rsp+30h] [rbp+8h]

  if ( (Feature_PackagedAppLaunchBlock__private_featureState & 0x10) == 0 )
  {
    LODWORD(v0) = Feature_PackagedAppLaunchBlock__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_PackagedAppLaunchBlock__private_descriptor,
      v0,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v0,
      3,
      (__int64)&Feature_PackagedAppLaunchBlock__private_descriptor);
  }
}
