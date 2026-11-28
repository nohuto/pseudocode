/*
 * XREFs of CharToOemBuffW @ 0x180173D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CharToOemBuffW(LPCWSTR lpszSrc, LPSTR lpszDst, DWORD cchDstLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
