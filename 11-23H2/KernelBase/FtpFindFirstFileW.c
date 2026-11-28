/*
 * XREFs of FtpFindFirstFileW @ 0x1801A8620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall FtpFindFirstFileW(
        HINTERNET hConnect,
        LPCWSTR lpszSearchFile,
        LPWIN32_FIND_DATAW lpFindFileData,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
