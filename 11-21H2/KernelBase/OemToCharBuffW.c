/*
 * XREFs of OemToCharBuffW @ 0x1801769E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall OemToCharBuffW(LPCSTR lpszSrc, LPWSTR lpszDst, DWORD cchDstLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
