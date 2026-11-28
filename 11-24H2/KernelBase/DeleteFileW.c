/*
 * XREFs of DeleteFileW @ 0x1800D4B90
 * Callers:
 *     DeleteFileA @ 0x18006A090 (DeleteFileA.c)
 *     BasepCopyFileExW @ 0x1800CED10 (BasepCopyFileExW.c)
 *     ReplaceFileExInternal @ 0x1800D25D0 (ReplaceFileExInternal.c)
 *     MoveFileWithProgressTransactedW @ 0x1800EBFD0 (MoveFileWithProgressTransactedW.c)
 *     CopyNameGraftNow @ 0x180114D10 (CopyNameGraftNow.c)
 *     DeleteFileFromAppW @ 0x18012DEC0 (DeleteFileFromAppW.c)
 * Callees:
 *     InternalDeleteFileW @ 0x1800D4BC8 (InternalDeleteFileW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall DeleteFileW(LPCWSTR lpFileName)
{
  __int64 v1; // rcx

  if ( (unsigned int)InternalDeleteFileW(lpFileName, 0LL) || !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v1);
  return 0;
}
