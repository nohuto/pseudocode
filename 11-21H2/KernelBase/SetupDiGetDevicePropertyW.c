/*
 * XREFs of SetupDiGetDevicePropertyW @ 0x18016E230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiGetDevicePropertyW(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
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
