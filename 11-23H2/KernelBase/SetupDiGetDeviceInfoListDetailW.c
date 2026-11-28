/*
 * XREFs of SetupDiGetDeviceInfoListDetailW @ 0x18019B8D0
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
