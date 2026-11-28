/*
 * XREFs of TxfIoCreateFile @ 0x1C017C240
 * Callers:
 *     TxfClearDir @ 0x1C0062128 (TxfClearDir.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C017C1CC (TxfOpenByNameInTxfSubdir.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C02787E0 (TxfOpenByNameInParentWithHandle.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C00304EC (NtfsAcquireSharedVcbMounted.c)
 *     TxfClearTxfDataAttribute @ 0x1C0061D9C (TxfClearTxfDataAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     TxfAddTxfDataAttribute @ 0x1C016B990 (TxfAddTxfDataAttribute.c)
 *     TxfReadTxfEpoch @ 0x1C01912D4 (TxfReadTxfEpoch.c)
 */

__int64 __fastcall TxfIoCreateFile(
        __int64 a1,
        _UNICODE_STRING *a2,
        void *a3,
        ULONG a4,
        int a5,
        int a6,
        PHANDLE FileHandle,
        PVOID *Object)
{
  PVOID *v10; // rsi
  HANDLE *v11; // r12
  int v12; // r15d
  NTSTATUS v13; // r14d
  __int64 v14; // rsi
  __int64 v15; // r8
  char v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-70h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-60h] BYREF
  __int64 v22; // [rsp+108h] [rbp+10h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  IoStatusBlock = 0LL;
  v22 = 0LL;
  a5 = 0;
  v10 = Object;
  if ( Object )
  {
    *Object = 0LL;
  }
  else
  {
    v10 = (PVOID *)&v22;
    Object = (PVOID *)&v22;
  }
  v11 = FileHandle;
  *FileHandle = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a3;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  a6 = *(_DWORD *)(a1 + 4) & 0x200;
  v12 = a6;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v13 = IoCreateFileSpecifyDeviceObjectHint(
          v11,
          0x10000u,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          7u,
          1u,
          a4,
          0LL,
          0,
          CreateFileTypeNone,
          0LL,
          0x900u,
          *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 8LL));
  if ( !v12 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v13 >= 0 )
  {
    v13 = ObReferenceObjectByHandle(*v11, 0, (POBJECT_TYPE)IoFileObjectType, 0, v10, 0LL);
    ObfDereferenceObject(*v10);
    SetFlagInterlocked((unsigned int *)(*((_QWORD *)*v10 + 4) + 4LL), 0x70u);
    v14 = *(_QWORD *)(*((_QWORD *)*v10 + 3) + 176LL);
    v16 = NtfsAcquireSharedVcbMounted(a1, *(_QWORD *)(a1 + 96), v15);
    NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
    if ( (unsigned __int8)TxfReadTxfEpoch(a1, v14, &a5) && a5 != *(_DWORD *)(*(_QWORD *)(v14 + 312) + 584LL) )
    {
      TxfClearTxfDataAttribute(a1, v14);
      v17 = *(_QWORD *)(v14 + 312);
      if ( v17 != *(_QWORD *)(*(_QWORD *)(v17 + 16) + 6312LL) )
        TxfAddTxfDataAttribute(a1, v17, v14, 0LL, *(_DWORD *)(v17 + 88) == *(_DWORD *)(v14 + 8), 0, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsCleanupIrpContext(a1, 0);
    if ( v16 )
      NtfsReleaseVcb(v18, *(_QWORD *)(a1 + 96));
    NtfsPurgeFileRecordCache(a1);
  }
  return (unsigned int)v13;
}
