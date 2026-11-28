/*
 * XREFs of FaxGetJobA @ 0x180162160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxGetJobA(HANDLE FaxHandle, DWORD JobId, PFAX_JOB_ENTRYA *JobEntry)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
