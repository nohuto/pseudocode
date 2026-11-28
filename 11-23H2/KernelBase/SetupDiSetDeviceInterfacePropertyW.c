/*
 * XREFs of SetupDiSetDeviceInterfacePropertyW @ 0x18019BE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiSetDeviceInterfacePropertyW(
        HDEVINFO DeviceInfoSet,
        PSP_DEVICE_INTERFACE_DATA DeviceInterfaceData,
        const DEVPROPKEY *PropertyKey,
        DEVPROPTYPE PropertyType,
        const PBYTE PropertyBuffer,
        DWORD PropertyBufferSize,
        DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
