/*
 * XREFs of StrChrW
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PWSTR __stdcall StrChrW(PCWSTR pszStart, WCHAR wMatch)
{
  return __imp_StrChrW(pszStart, wMatch);
}
