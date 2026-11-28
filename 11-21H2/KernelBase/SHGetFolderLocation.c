/*
 * XREFs of SHGetFolderLocation @ 0x18016FB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetFolderLocation(HWND hwnd, int csidl, HANDLE hToken, DWORD dwFlags, LPITEMIDLIST *ppidl)
{
  *ppidl = 0LL;
  return -2147024769;
}
