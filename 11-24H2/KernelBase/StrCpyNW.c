/*
 * XREFs of StrCpyNW @ 0x180106590
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x1801065B0 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
