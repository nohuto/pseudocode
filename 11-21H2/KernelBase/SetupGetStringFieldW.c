/*
 * XREFs of SetupGetStringFieldW @ 0x18016E9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupGetStringFieldW(
        PINFCONTEXT Context,
        DWORD FieldIndex,
        PWSTR ReturnBuffer,
        DWORD ReturnBufferSize,
        PDWORD RequiredSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
