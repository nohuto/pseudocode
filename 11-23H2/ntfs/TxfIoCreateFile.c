/*
 * XREFs of TxfIoCreateFile @ 0x1C01860CC
 * Callers:
 *     TxfClearDir @ 0x1C00654E0 (TxfClearDir.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0186058 (TxfOpenByNameInTxfSubdir.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0285A20 (TxfOpenByNameInParentWithHandle.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C002E68C (NtfsAcquireSharedVcbMounted.c)
 *     TxfClearTxfDataAttribute @ 0x1C0065154 (TxfClearTxfDataAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     TxfAddTxfDataAttribute @ 0x1C018C388 (TxfAddTxfDataAttribute.c)
 *     TxfReadTxfEpoch @ 0x1C01A6B04 (TxfReadTxfEpoch.c)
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
  HANDLE *v11; // r13
  _DWORD *v12; // r14
  int v13; // r12d
  NTSTATUS v14; // r15d
  __int64 v15; // rsi
  __int64 v16; // r8
  char v17; // r14
  __int64 v18; // rdx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-70h] BYREF
  __int64 v22; // [rsp+118h] [rbp+10h] BYREF
  __int64 v23; // [rsp+120h] [rbp+18h]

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
  v12 = (_DWORD *)(a1 + 4);
  v23 = a1 + 4;
  a6 = *(_DWORD *)(a1 + 4) & 0x200;
  v13 = a6;
  NtfsPurgeFileRecordCache(a1);
  *v12 |= 0x200u;
  v14 = IoCreateFileSpecifyDeviceObjectHint(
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
  if ( !v13 )
    *v12 &= ~0x200u;
  if ( v14 >= 0 )
  {
    v14 = ObReferenceObjectByHandle(*v11, 0, (POBJECT_TYPE)IoFileObjectType, 0, v10, 0LL);
    ObfDereferenceObject(*v10);
    SetFlagInterlocked((unsigned int *)(*((_QWORD *)*v10 + 4) + 4LL), 0x70u);
    v15 = *(_QWORD *)(*((_QWORD *)*v10 + 3) + 176LL);
    v17 = NtfsAcquireSharedVcbMounted(a1, *(_QWORD *)(a1 + 96), v16);
    NtfsAcquireExclusiveFcb(a1, v15, 0LL, 0);
    if ( (unsigned __int8)TxfReadTxfEpoch(a1, v15, &a5) && a5 != *(_DWORD *)(*(_QWORD *)(v15 + 312) + 584LL) )
    {
      TxfClearTxfDataAttribute(a1, v15);
      v18 = *(_QWORD *)(v15 + 312);
      if ( v18 != *(_QWORD *)(*(_QWORD *)(v18 + 16) + 6328LL) )
        TxfAddTxfDataAttribute(a1, v18, v15, 0, *(_DWORD *)(v18 + 88) == *(_DWORD *)(v15 + 8), 0, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsCleanupIrpContext(a1, 0);
    if ( v17 )
      NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
    NtfsPurgeFileRecordCache(a1);
  }
  return (unsigned int)v14;
}
