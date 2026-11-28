/*
 * XREFs of GopherOpenFileA @ 0x1801A8BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall GopherOpenFileA(
        HINTERNET hConnect,
        LPCSTR lpszLocator,
        LPCSTR lpszView,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
