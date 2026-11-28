/*
 * XREFs of InternetCombineUrlA @ 0x18017B5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetCombineUrlA(
        LPCSTR lpszBaseUrl,
        LPCSTR lpszRelativeUrl,
        LPSTR lpszBuffer,
        LPDWORD lpdwBufferLength,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
