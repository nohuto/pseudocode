/*
 * XREFs of SHGetSpecialFolderPathAStub @ 0x1801A9360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHGetSpecialFolderPathAStub(HWND hwnd, LPSTR pszPath, int csidl, BOOL fCreate)
{
  return SHGetSpecialFolderPathA(hwnd, pszPath, csidl, fCreate);
}
