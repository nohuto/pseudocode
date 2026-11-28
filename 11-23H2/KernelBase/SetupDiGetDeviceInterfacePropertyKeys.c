/*
 * XREFs of SetupDiGetDeviceInterfacePropertyKeys @ 0x18019B9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiGetDeviceInterfacePropertyKeys(
        HDEVINFO DeviceInfoSet,
        PSP_DEVICE_INTERFACE_DATA DeviceInterfaceData,
        DEVPROPKEY *PropertyKeyArray,
        DWORD PropertyKeyCount,
        PDWORD RequiredPropertyKeyCount,
        DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
