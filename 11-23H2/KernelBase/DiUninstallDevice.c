/*
 * XREFs of DiUninstallDevice @ 0x1801967D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DiUninstallDevice(
        HWND hwndParent,
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        DWORD Flags,
        PBOOL NeedReboot)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
