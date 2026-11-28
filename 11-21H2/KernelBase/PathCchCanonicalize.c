/*
 * XREFs of PathCchCanonicalize @ 0x18007F9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchCanonicalize(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn)
{
  return PathCchCanonicalizeEx(pszPathOut, cchPathOut, (unsigned __int16 *)pszPathIn, PATHCCH_NONE);
}
