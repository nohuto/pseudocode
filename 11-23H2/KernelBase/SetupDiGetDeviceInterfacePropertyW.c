/*
 * XREFs of SetupDiGetDeviceInterfacePropertyW @ 0x18019BA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiGetDeviceInterfacePropertyW(
        HDEVINFO DeviceInfoSet,
        PSP_DEVICE_INTERFACE_DATA DeviceInterfaceData,
        const DEVPROPKEY *PropertyKey,
        DEVPROPTYPE *PropertyType,
        PBYTE PropertyBuffer,
        DWORD PropertyBufferSize,
        PDWORD RequiredSize,
        DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
