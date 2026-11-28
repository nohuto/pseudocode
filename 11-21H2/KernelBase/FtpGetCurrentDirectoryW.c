/*
 * XREFs of FtpGetCurrentDirectoryW @ 0x180152770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FtpGetCurrentDirectoryW(HINTERNET hConnect, LPWSTR lpszCurrentDirectory, LPDWORD lpdwCurrentDirectory)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
