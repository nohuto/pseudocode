/*
 * XREFs of GetJobW @ 0x1801AA450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetJobW(HANDLE hPrinter, DWORD JobId, DWORD Level, LPBYTE pJob, DWORD cbBuf, LPDWORD pcbNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
