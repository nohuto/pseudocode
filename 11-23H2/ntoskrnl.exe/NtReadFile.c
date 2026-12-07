/*
 * XREFs of NtReadFile
 * Callers:
 *     ?SmKmIssueFileIo@@YAJPEAU_SMKM_FILE_INFO@@PEAU_SMKM_ISSUE_IO_PARAMS@@PEAT_LARGE_INTEGER@@P6AXPEAXPEAU_IO_STATUS_BLOCK@@K@Z3@Z
 *     PfSnGetPrefetchInstructions
 * Callees:
 *     IopIsMSRC129499Enabled
 *     IopReadFile
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsIsProcessAppContainer
 */

NTSTATUS __stdcall NtReadFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        PLARGE_INTEGER ByteOffset,
        PULONG Key)
{
  NTSTATUS result; // eax
  struct _FILE_OBJECT *v13; // rbx
  _DWORD *v14; // rax
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-58h]
  PVOID Object; // [rsp+78h] [rbp-10h] BYREF

  Object = 0LL;
  result = ObReferenceObjectByHandle(
             FileHandle,
             1u,
             (POBJECT_TYPE)IoFileObjectType,
             KeGetCurrentThread()->PreviousMode,
             &Object,
             0LL);
  v13 = (struct _FILE_OBJECT *)Object;
  if ( result >= 0 )
  {
    v14 = (_DWORD *)*((_QWORD *)Object + 26);
    if ( v14 && (*v14 & 4) != 0 && PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
    {
      ObfDereferenceObject(Object);
      IopIsMSRC129499Enabled();
      return STATUS_FILE_HANDLE_REVOKED;
    }
    else
    {
      LODWORD(NumberOfBytes) = Length;
      return IopReadFile(
               v13,
               Event,
               (__int64)ApcRoutine,
               ApcContext,
               IoStatusBlock,
               (struct _IRP *)Buffer,
               NumberOfBytes,
               (__int64)ByteOffset,
               Key,
               0LL,
               0LL,
               0,
               0LL,
               0LL);
    }
  }
  return result;
}
