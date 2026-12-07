/*
 * XREFs of FindNextFileW_0
 * Callers:
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindNextFileW_0(HANDLE hFindFile, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindNextFileW(hFindFile, lpFindFileData);
}
