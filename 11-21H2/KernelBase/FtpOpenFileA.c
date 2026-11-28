/*
 * XREFs of FtpOpenFileA @ 0x18017ACA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall FtpOpenFileA(
        HINTERNET hConnect,
        LPCSTR lpszFileName,
        DWORD dwAccess,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
