/*
 * XREFs of SHGetFolderPathWStub @ 0x1800D9660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetFolderPathWStub(HWND hwnd, int csidl, HANDLE hToken, DWORD dwFlags, LPWSTR pszPath)
{
  return SHGetFolderPathW(hwnd, csidl, hToken, dwFlags, pszPath);
}
