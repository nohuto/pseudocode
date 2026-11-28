/*
 * XREFs of SetupDiLoadDeviceIcon @ 0x18016E380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiLoadDeviceIcon(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        UINT cxIcon,
        UINT cyIcon,
        DWORD Flags,
        HICON *hIcon)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
