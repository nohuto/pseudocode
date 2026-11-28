/*
 * XREFs of CopyFileW @ 0x18004CC40
 * Callers:
 *     CopyFileFromAppW @ 0x18012C160 (CopyFileFromAppW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CopyFileExW @ 0x18004CCD0 (CopyFileExW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B3FB4 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  DWORD LastError; // ebx
  char DirectoryWPresent; // al
  ULONG v11; // eax

  if ( CopyFileExW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 0LL, bFailIfExists) )
    return 1;
  LastError = GetLastError();
  if ( !LastError )
    return 1;
  DirectoryWPresent = IsBrokeredCreateDirectoryWPresent(v8, v7);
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
  v11 = BrokeredCopyFileW(0LL, lpExistingFileName, lpNewFileName, bFailIfExists);
  if ( !v11 )
    return 1;
  RtlSetLastWin32Error(v11);
  return 0;
}
