/*
 * XREFs of FtpPutFileA @ 0x1801A87A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FtpPutFileA(
        HINTERNET hConnect,
        LPCSTR lpszLocalFile,
        LPCSTR lpszNewRemoteFile,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
