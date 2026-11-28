/*
 * XREFs of FaxEnumJobsA @ 0x18018F1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxEnumJobsA(HANDLE FaxHandle, PFAX_JOB_ENTRYA *JobEntry, LPDWORD JobsReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
