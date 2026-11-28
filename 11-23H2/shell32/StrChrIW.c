/*
 * XREFs of StrChrIW @ 0x1800F20A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PWSTR __stdcall StrChrIW(PCWSTR pszStart, WCHAR wMatch)
{
  return __imp_StrChrIW(pszStart, wMatch);
}
