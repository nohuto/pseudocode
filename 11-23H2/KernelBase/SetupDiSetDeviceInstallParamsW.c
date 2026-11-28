/*
 * XREFs of SetupDiSetDeviceInstallParamsW @ 0x18019B900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiSetDeviceInstallParamsW(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        PSP_DEVINSTALL_PARAMS_W DeviceInstallParams)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
