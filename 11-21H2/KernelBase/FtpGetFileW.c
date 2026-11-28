/*
 * XREFs of FtpGetFileW @ 0x18017AC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FtpGetFileW(
        HINTERNET hConnect,
        LPCWSTR lpszRemoteFile,
        LPCWSTR lpszNewFile,
        BOOL fFailIfExists,
        DWORD dwFlagsAndAttributes,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
