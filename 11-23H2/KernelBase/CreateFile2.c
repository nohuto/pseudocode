/*
 * XREFs of CreateFile2 @ 0x180084E50
 * Callers:
 *     CreateFile2FromAppW @ 0x18012C300 (CreateFile2FromAppW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CreateFileInternal @ 0x18002A0E0 (CreateFileInternal.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B3FB4 (IsBrokeredCreateDirectoryWPresent.c)
 */

HANDLE __cdecl CreateFile2(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  HANDLE result; // rax
  DWORD LastError; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  char DirectoryWPresent; // al
  ULONG File2; // eax
  HANDLE v13; // [rsp+40h] [rbp-28h]

  result = (HANDLE)CreateFileInternal(
                     lpFileName,
                     dwDesiredAccess,
                     dwShareMode,
                     dwCreationDisposition,
                     (__int64)pCreateExParams,
                     1);
  v13 = result;
  if ( result == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    DirectoryWPresent = IsBrokeredCreateDirectoryWPresent(v10, v9);
    if ( LastError == 5
      && DirectoryWPresent
      && !RtlIsThreadWithinLoaderCallout()
      && (NtCurrentPeb()->BitField & 0x20) != 0
      && (NtCurrentTeb()->SameTebFlags & 0x1000) == 0
      && (NtCurrentTeb()->SameTebFlags & 0x2000) == 0
      && (NtCurrentTeb()->SameTebFlags & 0x8000u) == 0 )
    {
      File2 = BrokeredCreateFile2(0LL, lpFileName, dwDesiredAccess);
      if ( File2 )
        RtlSetLastWin32Error(File2);
    }
    return v13;
  }
  return result;
}
