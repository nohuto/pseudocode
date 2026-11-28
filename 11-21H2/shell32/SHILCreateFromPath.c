/*
 * XREFs of SHILCreateFromPath @ 0x1802CDC90
 * Callers:
 *     <none>
 * Callees:
 *     ILCreateFromPathEx @ 0x1802CD6E8 (ILCreateFromPathEx.c)
 */

HRESULT __stdcall SHILCreateFromPath(PCWSTR pszPath, LPITEMIDLIST *ppidl, DWORD *rgfInOut)
{
  return ILCreateFromPathEx(pszPath, (__int64)ppidl, 2, ppidl, rgfInOut);
}
