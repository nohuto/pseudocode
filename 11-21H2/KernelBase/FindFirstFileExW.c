/*
 * XREFs of FindFirstFileExW @ 0x180089C90
 * Callers:
 *     FindFirstFileA @ 0x1800888C0 (FindFirstFileA.c)
 *     GetLongPathNameW @ 0x180088A70 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x1800893B0 (GetShortPathNameW.c)
 *     FindFirstFileExFromAppW @ 0x1800FDEF0 (FindFirstFileExFromAppW.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x18012DB80 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18012E010 (-DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@.c)
 *     GetInstalledMUILanguages @ 0x180143530 (GetInstalledMUILanguages.c)
 *     FindFirstFileExA @ 0x18014C2B0 (FindFirstFileExA.c)
 * Callees:
 *     InternalFindFirstFileExW @ 0x180048CE0 (InternalFindFirstFileExW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B9228 (IsBrokeredCreateDirectoryWPresent.c)
 */

HANDLE __stdcall FindFirstFileExW(
        LPCWSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  void *FirstFile; // rbx
  int v10; // [rsp+20h] [rbp-18h]

  FirstFile = (void *)InternalFindFirstFileExW(
                        lpFileName,
                        fInfoLevelId,
                        (__int64)lpFindFileData,
                        fSearchOp,
                        v10,
                        dwAdditionalFlags);
  if ( FirstFile == (void *)-1LL )
    IsBrokeredCreateDirectoryWPresent(v7, v6);
  return FirstFile;
}
