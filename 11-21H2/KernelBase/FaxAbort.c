/*
 * XREFs of FaxAbort @ 0x180161830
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
