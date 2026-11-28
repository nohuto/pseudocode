/*
 * XREFs of PathCchCombine @ 0x18007BBA0
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x180040E70 (PathCchCombineEx.c)
 */

HRESULT __stdcall PathCchCombine(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, PCWSTR pszMore)
{
  return PathCchCombineEx(pszPathOut, cchPathOut, pszPathIn, pszMore, 0);
}
