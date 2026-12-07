/*
 * XREFs of Feature_DWMHdrPixelFormatEnforced__private_ReportDeviceUsage
 * Callers:
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void Feature_DWMHdrPixelFormatEnforced__private_ReportDeviceUsage()
{
  unsigned __int8 v0; // [rsp+30h] [rbp+8h]

  if ( (Feature_DWMHdrPixelFormatEnforced__private_featureState & 0x10) == 0 )
  {
    v0 = Feature_DWMHdrPixelFormatEnforced__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_DWMHdrPixelFormatEnforced__private_descriptor,
      Feature_DWMHdrPixelFormatEnforced__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v0,
      3,
      (__int64)&Feature_DWMHdrPixelFormatEnforced__private_descriptor);
  }
}
