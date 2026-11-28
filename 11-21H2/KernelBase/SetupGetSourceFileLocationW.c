/*
 * XREFs of SetupGetSourceFileLocationW @ 0x18016EA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupGetSourceFileLocationW(
        HINF InfHandle,
        PINFCONTEXT InfContext,
        PCWSTR FileName,
        PUINT SourceId,
        PWSTR ReturnBuffer,
        DWORD ReturnBufferSize,
        PDWORD RequiredSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
