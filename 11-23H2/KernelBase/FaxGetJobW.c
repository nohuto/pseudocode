/*
 * XREFs of FaxGetJobW @ 0x18018F8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxGetJobW(HANDLE FaxHandle, DWORD JobId, PFAX_JOB_ENTRYW *JobEntry)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
