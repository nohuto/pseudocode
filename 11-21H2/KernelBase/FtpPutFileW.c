/*
 * XREFs of FtpPutFileW @ 0x18017AD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FtpPutFileW(
        HINTERNET hConnect,
        LPCWSTR lpszLocalFile,
        LPCWSTR lpszNewRemoteFile,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
