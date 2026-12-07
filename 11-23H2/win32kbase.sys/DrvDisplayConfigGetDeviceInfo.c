/*
 * XREFs of DrvDisplayConfigGetDeviceInfo
 * Callers:
 *     DrvSetDisplayConfig
 *     rimFindMonitorForDigitizerWithQDCData
 * Callees:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 */

__int64 __fastcall DrvDisplayConfigGetDeviceInfo(struct DISPLAYCONFIG_DEVICE_INFO_HEADER *a1)
{
  return DrvDisplayConfigGetDeviceInfoInternal(a1, 0);
}
