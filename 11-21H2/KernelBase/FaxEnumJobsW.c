/*
 * XREFs of FaxEnumJobsW @ 0x180161B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxEnumJobsW(HANDLE FaxHandle, PFAX_JOB_ENTRYW *JobEntry, LPDWORD JobsReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
