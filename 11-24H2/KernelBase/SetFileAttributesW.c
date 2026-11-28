/*
 * XREFs of SetFileAttributesW @ 0x18006AD80
 * Callers:
 *     SetFileAttributesA @ 0x18006A030 (SetFileAttributesA.c)
 *     BasepCopyFileExW @ 0x1800CED10 (BasepCopyFileExW.c)
 *     MoveFileWithProgressTransactedW @ 0x1800EBFD0 (MoveFileWithProgressTransactedW.c)
 *     SetFileAttributesFromAppW @ 0x18012E180 (SetFileAttributesFromAppW.c)
 *     _anonymous_namespace_::Remover::Delete @ 0x180152FE0 (_anonymous_namespace_--Remover--Delete.c)
 * Callees:
 *     InternalSetFileAttributesW @ 0x18006ADB4 (InternalSetFileAttributesW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall SetFileAttributesW(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  __int64 v2; // rcx

  if ( (unsigned int)InternalSetFileAttributesW(lpFileName, dwFileAttributes) || !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v2);
  return 0;
}
