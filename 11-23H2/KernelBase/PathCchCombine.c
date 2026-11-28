/*
 * XREFs of PathCchCombine @ 0x1800271F0
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 */

HRESULT __stdcall PathCchCombine(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, PCWSTR pszMore)
{
  return PathCchCombineEx(pszPathOut, cchPathOut, pszPathIn, pszMore, 0);
}
