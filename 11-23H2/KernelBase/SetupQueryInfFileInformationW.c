/*
 * XREFs of SetupQueryInfFileInformationW @ 0x18019C500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupQueryInfFileInformationW(
        PSP_INF_INFORMATION InfInformation,
        UINT InfIndex,
        PWSTR ReturnBuffer,
        DWORD ReturnBufferSize,
        PDWORD RequiredSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
