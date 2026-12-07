/*
 * XREFs of StrRChrW
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PWSTR __stdcall StrRChrW(PCWSTR pszStart, PCWSTR pszEnd, WCHAR wMatch)
{
  return __imp_StrRChrW(pszStart, pszEnd, wMatch);
}
