/*
 * XREFs of SetupDiSetDeviceRegistryPropertyW @ 0x18016E620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiSetDeviceRegistryPropertyW(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        DWORD Property,
        const BYTE *PropertyBuffer,
        DWORD PropertyBufferSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
