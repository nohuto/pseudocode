/*
 * XREFs of FtpPutFileA @ 0x18017AD00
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
