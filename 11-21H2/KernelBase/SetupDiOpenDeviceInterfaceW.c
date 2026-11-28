/*
 * XREFs of SetupDiOpenDeviceInterfaceW @ 0x18016E4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiOpenDeviceInterfaceW(
        HDEVINFO DeviceInfoSet,
        PCWSTR DevicePath,
        DWORD OpenFlags,
        PSP_DEVICE_INTERFACE_DATA DeviceInterfaceData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
