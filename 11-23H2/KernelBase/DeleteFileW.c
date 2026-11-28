/*
 * XREFs of DeleteFileW @ 0x180032AB0
 * Callers:
 *     DeleteFileA @ 0x180032C70 (DeleteFileA.c)
 *     BasepCopyFileExW @ 0x18004D3E0 (BasepCopyFileExW.c)
 *     ReplaceFileExInternal @ 0x180065780 (ReplaceFileExInternal.c)
 *     MoveFileWithProgressTransactedW @ 0x18007B190 (MoveFileWithProgressTransactedW.c)
 *     CopyNameGraftNow @ 0x1801283E0 (CopyNameGraftNow.c)
 *     DeleteFileFromAppW @ 0x18012C4C0 (DeleteFileFromAppW.c)
 * Callees:
 *     InternalDeleteFileW @ 0x180032880 (InternalDeleteFileW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B3FB4 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall DeleteFileW(LPCWSTR lpFileName)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  ULONG LastErrorValue; // ebx
  char DirectoryWPresent; // al
  ULONG v7; // eax

  if ( (unsigned int)InternalDeleteFileW(lpFileName) )
    return 1;
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( !LastErrorValue )
    return 1;
  DirectoryWPresent = IsBrokeredCreateDirectoryWPresent(v3, v2);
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
  v7 = BrokeredDeleteFileW(0LL, lpFileName);
  if ( !v7 )
    return 1;
  RtlSetLastWin32Error(v7);
  return 0;
}
