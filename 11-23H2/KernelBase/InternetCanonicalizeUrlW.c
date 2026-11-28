/*
 * XREFs of InternetCanonicalizeUrlW @ 0x1801A9020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetCanonicalizeUrlW(LPCWSTR lpszUrl, LPWSTR lpszBuffer, LPDWORD lpdwBufferLength, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
