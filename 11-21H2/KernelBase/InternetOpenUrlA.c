/*
 * XREFs of InternetOpenUrlA @ 0x18017BAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall InternetOpenUrlA(
        HINTERNET hInternet,
        LPCSTR lpszUrl,
        LPCSTR lpszHeaders,
        DWORD dwHeadersLength,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
