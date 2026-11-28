/*
 * XREFs of SetupGetInfDriverStoreLocationW @ 0x18019C080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupGetInfDriverStoreLocationW(
        PCWSTR FileName,
        PSP_ALTPLATFORM_INFO AlternatePlatformInfo,
        PCWSTR LocaleName,
        PWSTR ReturnBuffer,
        DWORD ReturnBufferSize,
        PDWORD RequiredSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
