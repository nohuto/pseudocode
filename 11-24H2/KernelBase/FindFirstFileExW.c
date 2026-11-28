/*
 * XREFs of FindFirstFileExW @ 0x18005AA00
 * Callers:
 *     FindFirstFileExFromAppW @ 0x1801053D0 (FindFirstFileExFromAppW.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x1801530D0 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x180154160 (-DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@.c)
 * Callees:
 *     InternalFindFirstFileExW @ 0x18005AA40 (InternalFindFirstFileExW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 */

HANDLE __stdcall FindFirstFileExW(
        LPCWSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  HANDLE result; // rax
  __int64 v7; // rcx
  int v8; // [rsp+20h] [rbp-18h]

  result = (HANDLE)InternalFindFirstFileExW(lpFileName, v8, dwAdditionalFlags);
  if ( result == (HANDLE)-1LL )
  {
    IsBrokeredCreateDirectoryWPresent(v7);
    return (HANDLE)-1LL;
  }
  return result;
}
