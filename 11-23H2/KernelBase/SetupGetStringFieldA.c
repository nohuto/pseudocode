/*
 * XREFs of SetupGetStringFieldA @ 0x18019BFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupGetStringFieldA(
        PINFCONTEXT Context,
        DWORD FieldIndex,
        PSTR ReturnBuffer,
        DWORD ReturnBufferSize,
        PDWORD RequiredSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
