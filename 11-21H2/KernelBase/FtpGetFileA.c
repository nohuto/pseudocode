/*
 * XREFs of FtpGetFileA @ 0x18017ABE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FtpGetFileA(
        HINTERNET hConnect,
        LPCSTR lpszRemoteFile,
        LPCSTR lpszNewFile,
        BOOL fFailIfExists,
        DWORD dwFlagsAndAttributes,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
