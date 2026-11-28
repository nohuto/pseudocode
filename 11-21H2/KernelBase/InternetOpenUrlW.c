/*
 * XREFs of InternetOpenUrlW @ 0x18017BAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall InternetOpenUrlW(
        HINTERNET hInternet,
        LPCWSTR lpszUrl,
        LPCWSTR lpszHeaders,
        DWORD dwHeadersLength,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
