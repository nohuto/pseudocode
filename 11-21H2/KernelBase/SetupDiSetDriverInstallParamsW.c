/*
 * XREFs of SetupDiSetDriverInstallParamsW @ 0x18016E2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiSetDriverInstallParamsW(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        PSP_DRVINFO_DATA_W DriverInfoData,
        PSP_DRVINSTALL_PARAMS DriverInstallParams)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
