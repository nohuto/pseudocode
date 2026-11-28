/*
 * XREFs of EnumJobsW @ 0x18017C7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumJobsW(
        HANDLE hPrinter,
        DWORD FirstJob,
        DWORD NoJobs,
        DWORD Level,
        LPBYTE pJob,
        DWORD cbBuf,
        LPDWORD pcbNeeded,
        LPDWORD pcReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
