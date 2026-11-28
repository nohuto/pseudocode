/*
 * XREFs of SHUnicodeToAnsi @ 0x180198700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SHUnicodeToAnsi(PCWSTR pwszSrc, PSTR pszDst, int cchBuf)
{
  if ( cchBuf > 0 )
    *pszDst = 0;
  return 0;
}
