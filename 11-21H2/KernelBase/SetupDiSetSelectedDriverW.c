/*
 * XREFs of SetupDiSetSelectedDriverW @ 0x18016E320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiSetSelectedDriverW(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        PSP_DRVINFO_DATA_W DriverInfoData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
