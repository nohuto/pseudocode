/*
 * XREFs of StrCpyNW @ 0x1801324F0
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x180132560 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
