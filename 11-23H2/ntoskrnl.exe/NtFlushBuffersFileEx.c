/*
 * XREFs of NtFlushBuffersFileEx
 * Callers:
 *     NtFlushBuffersFile
 * Callees:
 *     IopFlushBuffersFile
 *     IopReferenceFileObject
 */

NTSTATUS NtFlushBuffersFileEx(
        HANDLE FileHandle,
        ULONG Flags,
        PVOID Parameters,
        ULONG ParametersSize,
        PIO_STATUS_BLOCK IoStatusBlock)
{
  char v7; // si
  NTSTATUS result; // eax
  struct _OBJECT_HANDLE_INFORMATION v9; // [rsp+40h] [rbp-18h] BYREF
  PVOID Object; // [rsp+48h] [rbp-10h] BYREF

  Object = 0LL;
  v9 = 0LL;
  v7 = Flags;
  result = IopReferenceFileObject(FileHandle, 0, KeGetCurrentThread()->PreviousMode, &Object, &v9);
  if ( result >= 0 )
  {
    return IopFlushBuffersFile(
             (struct _FILE_OBJECT *)Object,
             v7,
             (__int64)Parameters,
             ParametersSize,
             v9.GrantedAccess,
             0LL,
             0LL,
             (unsigned __int64)IoStatusBlock);
  }
  return result;
}
