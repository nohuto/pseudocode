/*
 * XREFs of SetupGetInfPublishedNameW @ 0x18019C0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupGetInfPublishedNameW(
        PCWSTR DriverStoreLocation,
        PWSTR ReturnBuffer,
        DWORD ReturnBufferSize,
        PDWORD RequiredSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
