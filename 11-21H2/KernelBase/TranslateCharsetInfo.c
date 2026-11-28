/*
 * XREFs of TranslateCharsetInfo @ 0x180164E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall TranslateCharsetInfo(DWORD *lpSrc, LPCHARSETINFO lpCs, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
