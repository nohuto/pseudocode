/*
 * XREFs of CreateFile2 @ 0x18001F820
 * Callers:
 *     _anonymous_namespace_::CallUnbrokered__lambda_71a6ccce32c830289c46009100a53ef8___ @ 0x180105708 (_anonymous_namespace_--CallUnbrokered__lambda_71a6ccce32c830289c46009100a53ef8___.c)
 *     BasepOpenParentDirectoryNoRedirection @ 0x180122FDC (BasepOpenParentDirectoryNoRedirection.c)
 * Callees:
 *     CreateFileInternal @ 0x18001E284 (CreateFileInternal.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 */

HANDLE __cdecl CreateFile2(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  __int64 v5; // rcx
  void *FileInternal; // rbx

  FileInternal = (void *)CreateFileInternal(
                           lpFileName,
                           dwDesiredAccess,
                           dwShareMode,
                           dwCreationDisposition,
                           (__int64)pCreateExParams,
                           2);
  if ( FileInternal == (void *)-1LL )
    IsBrokeredCreateDirectoryWPresent(v5);
  return FileInternal;
}
