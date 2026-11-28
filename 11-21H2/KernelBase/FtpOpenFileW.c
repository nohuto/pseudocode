/*
 * XREFs of FtpOpenFileW @ 0x18017ACD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall FtpOpenFileW(
        HINTERNET hConnect,
        LPCWSTR lpszFileName,
        DWORD dwAccess,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
