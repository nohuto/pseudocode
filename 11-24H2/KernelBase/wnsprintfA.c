/*
 * XREFs of wnsprintfA @ 0x1801987F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int wnsprintfA(PSTR pszDest, int cchDest, PCSTR pszFmt, ...)
{
  *pszDest = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
