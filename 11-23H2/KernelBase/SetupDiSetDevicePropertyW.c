/*
 * XREFs of SetupDiSetDevicePropertyW @ 0x18019BE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiSetDevicePropertyW(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        const DEVPROPKEY *PropertyKey,
        DEVPROPTYPE PropertyType,
        const PBYTE PropertyBuffer,
        DWORD PropertyBufferSize,
        DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
