/*
 * XREFs of StrCpyNW @ 0x1800FC6F0
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x1800FC760 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
