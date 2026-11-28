/*
 * XREFs of FtpGetFileSize @ 0x1801A86E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall FtpGetFileSize(HINTERNET hFile, LPDWORD lpdwFileSizeHigh)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
