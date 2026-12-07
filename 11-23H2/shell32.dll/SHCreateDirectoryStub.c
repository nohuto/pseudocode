/*
 * XREFs of SHCreateDirectoryStub
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHCreateDirectoryStub(HWND hwnd, PCWSTR pszPath)
{
  return STORAGE_SHCreateDirectory((__int64)hwnd, (__int64)pszPath);
}
