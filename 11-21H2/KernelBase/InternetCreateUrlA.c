/*
 * XREFs of InternetCreateUrlA @ 0x18017B6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetCreateUrlA(
        LPURL_COMPONENTSA lpUrlComponents,
        DWORD dwFlags,
        LPSTR lpszUrl,
        LPDWORD lpdwUrlLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
