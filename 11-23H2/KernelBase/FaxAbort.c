/*
 * XREFs of FaxAbort @ 0x18018EF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxAbort(HANDLE FaxHandle, DWORD JobId)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
