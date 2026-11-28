/*
 * XREFs of SHILCreateFromPath @ 0x1803263F0
 * Callers:
 *     <none>
 * Callees:
 *     ILCreateFromPathEx @ 0x1801AB218 (ILCreateFromPathEx.c)
 */

HRESULT __stdcall SHILCreateFromPath(PCWSTR pszPath, LPITEMIDLIST *ppidl, DWORD *rgfInOut)
{
  return ILCreateFromPathEx(pszPath, (__int64)ppidl, 2u, ppidl, rgfInOut);
}
