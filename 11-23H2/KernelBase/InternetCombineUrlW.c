/*
 * XREFs of InternetCombineUrlW @ 0x1801A9080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetCombineUrlW(
        LPCWSTR lpszBaseUrl,
        LPCWSTR lpszRelativeUrl,
        LPWSTR lpszBuffer,
        LPDWORD lpdwBufferLength,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
