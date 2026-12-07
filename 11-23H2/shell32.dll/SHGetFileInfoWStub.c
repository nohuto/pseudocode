/*
 * XREFs of SHGetFileInfoWStub
 * Callers:
 *     <none>
 * Callees:
 *     SHGetFileInfoW
 */

// attributes: thunk
DWORD_PTR __stdcall SHGetFileInfoWStub(
        LPCWSTR pszPath,
        DWORD dwFileAttributes,
        SHFILEINFOW *psfi,
        UINT cbFileInfo,
        UINT uFlags)
{
  return SHGetFileInfoW(pszPath, dwFileAttributes, psfi, cbFileInfo, uFlags);
}
