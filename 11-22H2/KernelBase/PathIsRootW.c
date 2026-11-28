/*
 * XREFs of PathIsRootW @ 0x1800859E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathIsRootW(LPCWSTR pszPath)
{
  return PathCchIsRoot(pszPath);
}
