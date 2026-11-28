/*
 * XREFs of PathCchRemoveBackslash @ 0x18005B7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchRemoveBackslash(PWSTR pszPath, size_t cchPath)
{
  return PathCchRemoveBackslashEx(pszPath, cchPath, 0LL, 0LL);
}
