/*
 * XREFs of StrChrA @ 0x18010C4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  return __imp_StrChrA(pszStart, wMatch);
}
