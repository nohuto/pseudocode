/*
 * XREFs of StrCpyNW @ 0x18012ADE0
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x18012AE50 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
