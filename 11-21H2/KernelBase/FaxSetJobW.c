/*
 * XREFs of FaxSetJobW @ 0x180162D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxSetJobW(HANDLE FaxHandle, DWORD JobId, DWORD Command, const FAX_JOB_ENTRYW *JobEntry)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
