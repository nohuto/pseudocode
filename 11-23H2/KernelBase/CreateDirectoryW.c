/*
 * XREFs of CreateDirectoryW @ 0x180026E50
 * Callers:
 *     CreateDirectoryA @ 0x1800AF600 (CreateDirectoryA.c)
 *     CreateDirectoryFromAppW @ 0x18012C230 (CreateDirectoryFromAppW.c)
 * Callees:
 *     InternalCreateDirectoryW @ 0x180026F48 (InternalCreateDirectoryW.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B3FB4 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall CreateDirectoryW(LPCWSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  DWORD LastError; // ebx
  char DirectoryWPresent; // al
  ULONG DirectoryW; // eax

  if ( !(unsigned int)InternalCreateDirectoryW(lpPathName) )
  {
    LastError = GetLastError();
    if ( LastError )
    {
      DirectoryWPresent = IsBrokeredCreateDirectoryWPresent();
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
      DirectoryW = BrokeredCreateDirectoryW(0LL, lpPathName, lpSecurityAttributes);
      if ( DirectoryW )
      {
        RtlSetLastWin32Error(DirectoryW);
        return 0;
      }
    }
  }
  return 1;
}
