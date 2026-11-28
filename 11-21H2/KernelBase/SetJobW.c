/*
 * XREFs of SetJobW @ 0x18017CC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetJobW(HANDLE hPrinter, DWORD JobId, DWORD Level, LPBYTE pJob, DWORD Command)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
