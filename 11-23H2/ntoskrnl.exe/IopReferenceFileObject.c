/*
 * XREFs of IopReferenceFileObject
 * Callers:
 *     BuildQueryDirectoryIrp
 *     IopIoRingReferenceFileObject
 *     IopSetEaOrQuotaInformationFile
 *     IopValidateJunctionTarget
 *     NtCancelIoFile
 *     NtCancelIoFileEx
 *     NtCopyFileChunk
 *     NtFlushBuffersFileEx
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryEaFile
 *     NtQueryQuotaInformationFile
 *     NtReadFileScatter
 *     NtSetEaFile
 *     NtSetVolumeInformationFile
 *     NtWriteFileGather
 * Callees:
 *     IopFileObjectRevoked
 *     IopIsMSRC129499Enabled
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall IopReferenceFileObject(
        void *a1,
        ACCESS_MASK a2,
        KPROCESSOR_MODE a3,
        PVOID *a4,
        POBJECT_HANDLE_INFORMATION a5)
{
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  PVOID v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  v6 = ObReferenceObjectByHandle(a1, a2, (POBJECT_TYPE)IoFileObjectType, a3, &v10, a5);
  v7 = (__int64)v10;
  v8 = v6;
  *a4 = v10;
  if ( v6 >= 0 && IopFileObjectRevoked(v7) )
  {
    ObfDereferenceObject(*a4);
    if ( IopIsMSRC129499Enabled() )
    {
      *a4 = 0LL;
    }
    return (unsigned int)-1073739504;
  }
  return v8;
}
