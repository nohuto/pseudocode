/*
 * XREFs of SHGetFileInfoWStub @ 0x18002E710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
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
