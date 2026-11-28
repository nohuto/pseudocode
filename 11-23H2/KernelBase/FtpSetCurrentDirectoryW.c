/*
 * XREFs of FtpSetCurrentDirectoryW @ 0x18017E4A0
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
