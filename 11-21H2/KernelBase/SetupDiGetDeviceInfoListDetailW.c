/*
 * XREFs of SetupDiGetDeviceInfoListDetailW @ 0x18016E080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiGetDeviceInfoListDetailW(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_LIST_DETAIL_DATA_W DeviceInfoSetDetailData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
