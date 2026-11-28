/*
 * XREFs of FtpGetFileEx @ 0x18017AC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FtpGetFileEx(
        HINTERNET hFtpSession,
        LPCSTR lpszRemoteFile,
        LPCWSTR lpszNewFile,
        BOOL fFailIfExists,
        DWORD dwFlagsAndAttributes,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
