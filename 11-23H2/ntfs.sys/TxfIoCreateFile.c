/*
 * XREFs of TxfIoCreateFile
 * Callers:
 *     TxfClearDir
 *     TxfOpenByNameInParentWithHandle
 *     TxfOpenByNameInTxfSubdir
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedVcbMounted
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseVcb
 *     SetFlagInterlocked
 *     TxfAddTxfDataAttribute
 *     TxfClearTxfDataAttribute
 *     TxfReadTxfEpoch
 */

__int64 __fastcall TxfIoCreateFile(
        __int64 a1,
        UNICODE_STRING *a2,
        void *a3,
        ULONG a4,
        int a5,
        int a6,
        PHANDLE FileHandle,
        PVOID *Object)
{
  PVOID *v10; // rsi
  HANDLE *v11; // r13
  _DWORD *v12; // r14
  int v13; // r12d
  NTSTATUS v14; // r15d
  __int64 v15; // rsi
  char v16; // r14
  __int64 v17; // rdx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-70h] BYREF
  __int64 v21; // [rsp+118h] [rbp+10h] BYREF
  __int64 v22; // [rsp+120h] [rbp+18h]

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  IoStatusBlock = 0LL;
  v21 = 0LL;
  a5 = 0;
  v10 = Object;
  if ( Object )
  {
    *Object = 0LL;
  }
  else
  {
    v10 = (PVOID *)&v21;
    Object = (PVOID *)&v21;
  }
  v11 = FileHandle;
  *FileHandle = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a3;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v12 = (_DWORD *)(a1 + 4);
  v22 = a1 + 4;
  a6 = *(_DWORD *)(a1 + 4) & 0x200;
  v13 = a6;
  NtfsPurgeFileRecordCache(a1);
  *v12 |= 0x200u;
  v14 = IoCreateFileSpecifyDeviceObjectHint(
          v11,
          DELETE,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
          FILE_OPEN,
          a4,
          0LL,
          0,
          CreateFileTypeNone,
          0LL,
          0x900u,
          *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 8LL));
  if ( !v13 )
  {
    *v12 &= ~0x200u;
  }
  if ( v14 >= 0 )
  {
    v14 = ObReferenceObjectByHandle(*v11, 0, (POBJECT_TYPE)IoFileObjectType, 0, v10, 0LL);
    ObfDereferenceObject(*v10);
    SetFlagInterlocked((unsigned int *)(*((_QWORD *)*v10 + 4) + 4LL), 0x70u);
    v15 = *(_QWORD *)(*((_QWORD *)*v10 + 3) + 176LL);
    v16 = NtfsAcquireSharedVcbMounted((_LIST_ENTRY *)a1, *(_QWORD *)(a1 + 96));
    NtfsAcquireExclusiveFcb(a1, v15, 0LL, 0);
    if ( TxfReadTxfEpoch((_LIST_ENTRY *)a1, v15, &a5) && a5 != *(_DWORD *)(*(_QWORD *)(v15 + 320) + 584LL) )
    {
      TxfClearTxfDataAttribute((_LIST_ENTRY *)a1, v15);
      v17 = *(_QWORD *)(v15 + 320);
      if ( v17 != *(_QWORD *)(*(_QWORD *)(v17 + 16) + 6328LL) )
      {
        TxfAddTxfDataAttribute((_LIST_ENTRY *)a1, v17, v15, 0LL, *(_DWORD *)(v17 + 88) == *(_DWORD *)(v15 + 8), 0, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsCleanupIrpContext(a1, 0);
    if ( v16 )
    {
      NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
    }
    NtfsPurgeFileRecordCache(a1);
  }
  return (unsigned int)v14;
}
