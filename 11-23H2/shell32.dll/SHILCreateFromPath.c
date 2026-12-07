/*
 * XREFs of SHILCreateFromPath
 * Callers:
 *     <none>
 * Callees:
 *     ILCreateFromPathEx
 */

HRESULT __stdcall SHILCreateFromPath(PCWSTR pszPath, LPITEMIDLIST *ppidl, DWORD *rgfInOut)
{
  return ILCreateFromPathEx(pszPath, (__int64)ppidl, 2, ppidl, rgfInOut);
}
