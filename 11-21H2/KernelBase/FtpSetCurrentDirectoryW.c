/*
 * XREFs of FtpSetCurrentDirectoryW @ 0x1801511D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FtpSetCurrentDirectoryW(HINTERNET hConnect, LPCWSTR lpszDirectory)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
