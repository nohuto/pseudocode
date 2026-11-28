/*
 * XREFs of GopherFindFirstFileA @ 0x1801A8AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall GopherFindFirstFileA(
        HINTERNET hConnect,
        LPCSTR lpszLocator,
        LPCSTR lpszSearchString,
        LPGOPHER_FIND_DATAA lpFindData,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
