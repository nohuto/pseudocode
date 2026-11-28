/*
 * XREFs of SetupDiGetDriverInfoDetailW @ 0x18016E290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiGetDriverInfoDetailW(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        PSP_DRVINFO_DATA_W DriverInfoData,
        PSP_DRVINFO_DETAIL_DATA_W DriverInfoDetailData,
        DWORD DriverInfoDetailDataSize,
        PDWORD RequiredSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
