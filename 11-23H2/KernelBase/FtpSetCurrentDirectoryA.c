/*
 * XREFs of FtpSetCurrentDirectoryA @ 0x18017E200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FtpSetCurrentDirectoryA(HINTERNET hConnect, LPCSTR lpszDirectory)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
