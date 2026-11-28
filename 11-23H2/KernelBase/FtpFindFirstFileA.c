/*
 * XREFs of FtpFindFirstFileA @ 0x1801A85F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall FtpFindFirstFileA(
        HINTERNET hConnect,
        LPCSTR lpszSearchFile,
        LPWIN32_FIND_DATAA lpFindFileData,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
