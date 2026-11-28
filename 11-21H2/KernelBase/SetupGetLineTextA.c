/*
 * XREFs of SetupGetLineTextA @ 0x18016E980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupGetLineTextA(
        PINFCONTEXT Context,
        HINF InfHandle,
        PCSTR Section,
        PCSTR Key,
        PSTR ReturnBuffer,
        DWORD ReturnBufferSize,
        PDWORD RequiredSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
