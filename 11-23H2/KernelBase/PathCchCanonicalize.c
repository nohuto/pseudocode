/*
 * XREFs of PathCchCanonicalize @ 0x180026840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchCanonicalize(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn)
{
  return PathCchCanonicalizeEx(pszPathOut, cchPathOut, pszPathIn, PATHCCH_NONE);
}
