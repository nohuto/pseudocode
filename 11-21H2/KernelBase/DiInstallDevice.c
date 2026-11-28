/*
 * XREFs of DiInstallDevice @ 0x180169000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DiInstallDevice(
        HWND hwndParent,
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        PSP_DRVINFO_DATA DriverInfoData,
        DWORD Flags,
        PBOOL NeedReboot)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
