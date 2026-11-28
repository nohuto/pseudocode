/*
 * XREFs of SetupQueryInfVersionInformationW @ 0x18016ED10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupQueryInfVersionInformationW(
        PSP_INF_INFORMATION InfInformation,
        UINT InfIndex,
        PCWSTR Key,
        PWSTR ReturnBuffer,
        DWORD ReturnBufferSize,
        PDWORD RequiredSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
