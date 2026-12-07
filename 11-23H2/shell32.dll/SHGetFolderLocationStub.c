/*
 * XREFs of SHGetFolderLocationStub
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetFolderLocationStub(HWND hwnd, int csidl, HANDLE hToken, DWORD dwFlags, LPITEMIDLIST *ppidl)
{
  return SHGetFolderLocation(hwnd, csidl, hToken, dwFlags, ppidl);
}
