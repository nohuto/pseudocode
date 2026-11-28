/*
 * XREFs of GopherOpenFileA @ 0x18017B140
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
