/*
 * XREFs of SetFileAttributesW @ 0x180078D50
 * Callers:
 *     BasepCopyFileExW @ 0x18004D3E0 (BasepCopyFileExW.c)
 *     MoveFileWithProgressTransactedW @ 0x18007B190 (MoveFileWithProgressTransactedW.c)
 *     SetFileAttributesFromAppW @ 0x18012CA50 (SetFileAttributesFromAppW.c)
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x18015BF90 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x18015C008 (_anonymous_namespace_--Remover--DeleteFileW.c)
 *     SetFileAttributesA @ 0x180177A60 (SetFileAttributesA.c)
 * Callees:
 *     InternalSetFileAttributesW @ 0x180078DBC (InternalSetFileAttributesW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B3FB4 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall SetFileAttributesW(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG LastErrorValue; // ebx
  char DirectoryWPresent; // al
  ULONG v9; // eax

  if ( (unsigned int)InternalSetFileAttributesW() )
    return 1;
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( !LastErrorValue )
    return 1;
  DirectoryWPresent = IsBrokeredCreateDirectoryWPresent(v5, v4);
  if ( LastErrorValue != 5
    || !DirectoryWPresent
    || RtlIsThreadWithinLoaderCallout()
    || (NtCurrentPeb()->BitField & 0x20) == 0
    || (NtCurrentTeb()->SameTebFlags & 0x1000) != 0
    || (NtCurrentTeb()->SameTebFlags & 0x2000) != 0
    || (NtCurrentTeb()->SameTebFlags & 0x8000u) != 0 )
  {
    return 0;
  }
  v9 = BrokeredSetFileAttributesW(0LL, lpFileName, dwFileAttributes);
  if ( !v9 )
    return 1;
  RtlSetLastWin32Error(v9);
  return 0;
}
