/*
 * XREFs of FindFirstFileExW @ 0x18003DE40
 * Callers:
 *     GetLongPathNameW @ 0x18003CCA0 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18003D590 (GetShortPathNameW.c)
 *     FindFirstFileA @ 0x1800AF8D0 (FindFirstFileA.c)
 *     FindFirstFileExFromAppW @ 0x18012C590 (FindFirstFileExFromAppW.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x18015C070 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18015C530 (-DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@.c)
 *     GetInstalledMUILanguages @ 0x18016F86C (GetInstalledMUILanguages.c)
 *     FindFirstFileExA @ 0x1801786D0 (FindFirstFileExA.c)
 * Callees:
 *     InternalFindFirstFileExW @ 0x18003DFD8 (InternalFindFirstFileExW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B3FB4 (IsBrokeredCreateDirectoryWPresent.c)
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
  __int64 v11; // rdx
  __int64 v12; // rcx
  ULONG LastErrorValue; // ebx
  char DirectoryWPresent; // al
  ULONG FirstFile; // eax
  int v16; // [rsp+20h] [rbp-48h]
  HANDLE v17[2]; // [rsp+40h] [rbp-28h] BYREF

  result = (HANDLE)InternalFindFirstFileExW(lpFileName, v16, dwAdditionalFlags);
  v17[0] = result;
  if ( result == (HANDLE)-1LL )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    DirectoryWPresent = IsBrokeredCreateDirectoryWPresent(v12, v11);
    if ( LastErrorValue == 5
      && DirectoryWPresent
      && !RtlIsThreadWithinLoaderCallout()
      && (NtCurrentPeb()->BitField & 0x20) != 0
      && (NtCurrentTeb()->SameTebFlags & 0x1000) == 0
      && (NtCurrentTeb()->SameTebFlags & 0x2000) == 0
      && (NtCurrentTeb()->SameTebFlags & 0x8000u) == 0 )
    {
      FirstFile = BrokeredFindFirstFileExW(
                    0LL,
                    lpFileName,
                    (unsigned int)fInfoLevelId,
                    lpFindFileData,
                    fSearchOp,
                    dwAdditionalFlags,
                    v17);
      if ( FirstFile )
        RtlSetLastWin32Error(FirstFile);
    }
    return v17[0];
  }
  return result;
}
