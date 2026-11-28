/*
 * XREFs of ReplaceFileW @ 0x1800656E0
 * Callers:
 *     ReplaceFileFromAppW @ 0x18012C960 (ReplaceFileFromAppW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     ReplaceFileExInternal @ 0x180065780 (ReplaceFileExInternal.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B3FB4 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall ReplaceFileW(
        LPCWSTR lpReplacedFileName,
        LPCWSTR lpReplacementFileName,
        LPCWSTR lpBackupFileName,
        DWORD dwReplaceFlags,
        LPVOID lpExclude,
        LPVOID lpReserved)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  DWORD LastError; // ebx
  char DirectoryWPresent; // al
  ULONG v15; // eax

  if ( (unsigned int)ReplaceFileExInternal(
                       lpReplacedFileName,
                       lpReplacementFileName,
                       0,
                       0,
                       (__int64)lpExclude,
                       (__int64)lpReserved) )
    return 1;
  LastError = GetLastError();
  if ( !LastError )
    return 1;
  DirectoryWPresent = IsBrokeredCreateDirectoryWPresent(v12, v11);
  if ( LastError != 5
    || !DirectoryWPresent
    || RtlIsThreadWithinLoaderCallout()
    || (NtCurrentPeb()->BitField & 0x20) == 0
    || (NtCurrentTeb()->SameTebFlags & 0x1000) != 0
    || (NtCurrentTeb()->SameTebFlags & 0x2000) != 0
    || (NtCurrentTeb()->SameTebFlags & 0x8000u) != 0 )
  {
    return 0;
  }
  v15 = BrokeredReplaceFileW(0LL, lpReplacedFileName, lpReplacementFileName, lpBackupFileName, dwReplaceFlags);
  if ( !v15 )
    return 1;
  RtlSetLastWin32Error(v15);
  return 0;
}
