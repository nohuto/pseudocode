/*
 * XREFs of RemoveDirectoryW @ 0x18007D420
 * Callers:
 *     RemoveDirectoryFromAppW @ 0x1800FE200 (RemoveDirectoryFromAppW.c)
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x18012DAA0 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     RemoveDirectoryA @ 0x180149D30 (RemoveDirectoryA.c)
 * Callees:
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     InternalRemoveDirectoryW @ 0x18007D450 (InternalRemoveDirectoryW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B9228 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall RemoveDirectoryW(LPCWSTR lpPathName)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( (unsigned int)InternalRemoveDirectoryW(lpPathName) || !GetLastError() )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v3, v2);
  return 0;
}
