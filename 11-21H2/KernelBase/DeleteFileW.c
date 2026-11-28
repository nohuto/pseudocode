/*
 * XREFs of DeleteFileW @ 0x18008B9B0
 * Callers:
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 *     MoveFileWithProgressTransactedW @ 0x1800753C0 (MoveFileWithProgressTransactedW.c)
 *     DeleteFileA @ 0x18008B960 (DeleteFileA.c)
 *     ReplaceFileExInternal @ 0x18008F540 (ReplaceFileExInternal.c)
 *     CopyNameGraftNow @ 0x1800FA4A4 (CopyNameGraftNow.c)
 *     DeleteFileFromAppW @ 0x1800FDE20 (DeleteFileFromAppW.c)
 * Callees:
 *     InternalDeleteFileW @ 0x18008B9E8 (InternalDeleteFileW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B9228 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall DeleteFileW(LPCWSTR lpFileName)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  if ( (unsigned int)InternalDeleteFileW(lpFileName) || !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v2, v1);
  return 0;
}
