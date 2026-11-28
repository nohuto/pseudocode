/*
 * XREFs of SetupGetInfInformationW @ 0x18019C0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupGetInfInformationW(
        LPCVOID InfSpec,
        DWORD SearchControl,
        PSP_INF_INFORMATION ReturnBuffer,
        DWORD ReturnBufferSize,
        PDWORD RequiredSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
