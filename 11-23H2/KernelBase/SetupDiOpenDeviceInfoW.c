/*
 * XREFs of SetupDiOpenDeviceInfoW @ 0x18019BCC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiOpenDeviceInfoW(
        HDEVINFO DeviceInfoSet,
        PCWSTR DeviceInstanceId,
        HWND hwndParent,
        DWORD OpenFlags,
        PSP_DEVINFO_DATA DeviceInfoData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
