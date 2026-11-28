/*
 * XREFs of SHGetSpecialFolderPathAStub @ 0x1802A5A80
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
