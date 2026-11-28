/*
 * XREFs of RemoveDirectoryW @ 0x180101400
 * Callers:
 *     RemoveDirectoryA @ 0x180126790 (RemoveDirectoryA.c)
 *     RemoveDirectoryFromAppW @ 0x18012E010 (RemoveDirectoryFromAppW.c)
 *     _anonymous_namespace_::Remover::Delete @ 0x180152FE0 (_anonymous_namespace_--Remover--Delete.c)
 * Callees:
 *     InternalRemoveDirectoryW @ 0x180101438 (InternalRemoveDirectoryW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall RemoveDirectoryW(LPCWSTR lpPathName)
{
  __int64 v1; // rcx

  if ( (unsigned int)InternalRemoveDirectoryW(lpPathName) || !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v1);
  return 0;
}
