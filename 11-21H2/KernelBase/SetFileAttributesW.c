/*
 * XREFs of SetFileAttributesW @ 0x1800746B0
 * Callers:
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 *     MoveFileWithProgressTransactedW @ 0x1800753C0 (MoveFileWithProgressTransactedW.c)
 *     SetFileAttributesFromAppW @ 0x1800FE3C0 (SetFileAttributesFromAppW.c)
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x18012DAA0 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x18012DB18 (_anonymous_namespace_--Remover--DeleteFileW.c)
 *     SetFileAttributesA @ 0x18014B9E0 (SetFileAttributesA.c)
 * Callees:
 *     InternalSetFileAttributesW @ 0x1800746E8 (InternalSetFileAttributesW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B9228 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall SetFileAttributesW(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( (unsigned int)InternalSetFileAttributesW(lpFileName, dwFileAttributes) || !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v3, v2);
  return 0;
}
