/*
 * XREFs of FaxSetJobA @ 0x1801903D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxSetJobA(HANDLE FaxHandle, DWORD JobId, DWORD Command, const FAX_JOB_ENTRYA *JobEntry)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
