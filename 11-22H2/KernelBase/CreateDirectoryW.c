/*
 * XREFs of CreateDirectoryW @ 0x180026E50
 * Callers:
 *     CreateDirectoryA @ 0x1800AF710 (CreateDirectoryA.c)
 *     CreateDirectoryFromAppW @ 0x180133940 (CreateDirectoryFromAppW.c)
 * Callees:
 *     sub_180026F48 @ 0x180026F48 (sub_180026F48.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_1800B40C4 @ 0x1800B40C4 (sub_1800B40C4.c)
 */

BOOL __stdcall CreateDirectoryW(LPCWSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  DWORD LastError; // ebx
  char v5; // al
  ULONG DirectoryW; // eax

  if ( !(unsigned int)sub_180026F48(lpPathName) )
  {
    LastError = GetLastError();
    if ( LastError )
    {
      v5 = sub_1800B40C4();
      if ( LastError != 5
        || !v5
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
