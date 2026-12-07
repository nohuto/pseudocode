/*
 * XREFs of Feature_SupportComputeOnlyAdapters__private_ReportDeviceUsage
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void Feature_SupportComputeOnlyAdapters__private_ReportDeviceUsage()
{
  unsigned __int8 v0; // [rsp+30h] [rbp+8h]

  if ( (Feature_SupportComputeOnlyAdapters__private_featureState & 0x10) == 0 )
  {
    v0 = Feature_SupportComputeOnlyAdapters__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_SupportComputeOnlyAdapters__private_descriptor,
      Feature_SupportComputeOnlyAdapters__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v0,
      3,
      (__int64)&Feature_SupportComputeOnlyAdapters__private_descriptor);
  }
}
