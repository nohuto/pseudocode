/*
 * XREFs of FtpGetCurrentDirectoryA @ 0x18017ABB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FtpGetCurrentDirectoryA(HINTERNET hConnect, LPSTR lpszCurrentDirectory, LPDWORD lpdwCurrentDirectory)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
