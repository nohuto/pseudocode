/*
 * XREFs of SetupGetSourceInfoW @ 0x18019C290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupGetSourceInfoW(
        HINF InfHandle,
        UINT SourceId,
        UINT InfoDesired,
        PWSTR ReturnBuffer,
        DWORD ReturnBufferSize,
        PDWORD RequiredSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
