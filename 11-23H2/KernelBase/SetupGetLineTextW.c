/*
 * XREFs of SetupGetLineTextW @ 0x18019C200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupGetLineTextW(
        PINFCONTEXT Context,
        HINF InfHandle,
        PCWSTR Section,
        PCWSTR Key,
        PWSTR ReturnBuffer,
        DWORD ReturnBufferSize,
        PDWORD RequiredSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
