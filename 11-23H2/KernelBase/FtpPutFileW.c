/*
 * XREFs of FtpPutFileW @ 0x1801A8800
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
