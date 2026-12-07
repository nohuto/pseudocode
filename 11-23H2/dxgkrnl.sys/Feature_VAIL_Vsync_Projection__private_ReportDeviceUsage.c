/*
 * XREFs of Feature_VAIL_Vsync_Projection__private_ReportDeviceUsage
 * Callers:
 *     _lambda_7b458e3d0f2dd7ba0be5d339fdccf20b_::operator()
 *     _lambda_e7624565a55af25c5c5aa1d22c9a7051_::operator()
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void Feature_VAIL_Vsync_Projection__private_ReportDeviceUsage()
{
  unsigned __int8 v0; // [rsp+30h] [rbp+8h]

  if ( (Feature_VAIL_Vsync_Projection__private_featureState & 0x10) == 0 )
  {
    v0 = Feature_VAIL_Vsync_Projection__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_VAIL_Vsync_Projection__private_descriptor,
      Feature_VAIL_Vsync_Projection__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v0,
      3,
      (__int64)&Feature_VAIL_Vsync_Projection__private_descriptor);
  }
}
