/*
 * XREFs of InternetCanonicalizeUrlA @ 0x1801A8FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetCanonicalizeUrlA(LPCSTR lpszUrl, LPSTR lpszBuffer, LPDWORD lpdwBufferLength, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
