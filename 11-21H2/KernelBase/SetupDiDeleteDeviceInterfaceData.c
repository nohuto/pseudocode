/*
 * XREFs of SetupDiDeleteDeviceInterfaceData @ 0x18016DDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiDeleteDeviceInterfaceData(HDEVINFO DeviceInfoSet, PSP_DEVICE_INTERFACE_DATA DeviceInterfaceData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
