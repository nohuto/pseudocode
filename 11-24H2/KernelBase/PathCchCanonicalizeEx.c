/*
 * XREFs of PathCchCanonicalizeEx @ 0x1800F5C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
// attributes: thunk
HRESULT __stdcall PathCchCanonicalizeEx(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, ULONG dwFlags)
{
  return ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z(
           (unsigned __int64)pszPathOut,
           cchPathOut,
           pszPathIn,
           *(signed __int64 *)&dwFlags);
}
