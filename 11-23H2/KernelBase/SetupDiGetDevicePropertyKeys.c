/*
 * XREFs of SetupDiGetDevicePropertyKeys @ 0x18019BA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiGetDevicePropertyKeys(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        DEVPROPKEY *PropertyKeyArray,
        DWORD PropertyKeyCount,
        PDWORD RequiredPropertyKeyCount,
        DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
