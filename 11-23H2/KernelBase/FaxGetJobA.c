/*
 * XREFs of FaxGetJobA @ 0x18018F830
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
