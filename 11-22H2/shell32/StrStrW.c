/*
 * XREFs of StrStrW @ 0x1800F1E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PWSTR __stdcall StrStrW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  return __imp_StrStrW(pszFirst, pszSrch);
}
