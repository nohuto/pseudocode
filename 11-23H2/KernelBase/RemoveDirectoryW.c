/*
 * XREFs of RemoveDirectoryW @ 0x18007E1F0
 * Callers:
 *     RemoveDirectoryFromAppW @ 0x18012C890 (RemoveDirectoryFromAppW.c)
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x18015BF90 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     RemoveDirectoryA @ 0x180176000 (RemoveDirectoryA.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     InternalRemoveDirectoryW @ 0x18007E24C (InternalRemoveDirectoryW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B3FB4 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall RemoveDirectoryW(LPCWSTR lpPathName)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  DWORD LastError; // ebx
  char DirectoryWPresent; // al
  ULONG v7; // eax

  if ( (unsigned int)InternalRemoveDirectoryW(lpPathName) )
    return 1;
  LastError = GetLastError();
  if ( !LastError )
    return 1;
  DirectoryWPresent = IsBrokeredCreateDirectoryWPresent(v4, v3);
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
  v7 = BrokeredRemoveDirectoryW(0LL, lpPathName);
  if ( !v7 )
    return 1;
  RtlSetLastWin32Error(v7);
  return 0;
}
