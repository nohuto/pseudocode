/*
 * XREFs of StrStrIA @ 0x1800F2170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PSTR __stdcall StrStrIA(PCSTR pszFirst, PCSTR pszSrch)
{
  return __imp_StrStrIA(pszFirst, pszSrch);
}
