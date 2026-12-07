/*
 * XREFs of TxfInitializeRootDirScb
 * Callers:
 *     TxfFsctlCreateSecondaryRm
 *     TxfStartRm
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsIncrementCloseCounts
 *     NtfsInitializeDirectory
 *     NtfsLookupInFileRecord
 *     NtfsReleaseFcbEx
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTryOpenFcb
 *     NtfsUpdateScbFromAttribute
 *     TxfReadTxfEpoch
 */

void __fastcall TxfInitializeRootDirScb(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // r12
  __int64 *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  NTSTATUS v11; // edi
  __int64 v12; // rcx
  int v13; // [rsp+54h] [rbp-A4h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A0h]
  __int64 v15[11]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v16; // [rsp+110h] [rbp+18h] BYREF
  NTSTATUS Status; // [rsp+118h] [rbp+20h]

  v16 = a3;
  memset(v15, 0, sizeof(v15));
  v14 = 0LL;
  v6 = 0;
  v13 = 0;
  if ( !a3 )
  {
    v6 = 1;
    Status = NtfsTryOpenFcb(a1, *(_QWORD *)(a2 + 16), 1, &v16, *(_QWORD *)(a2 + 88));
    if ( Status < 0 )
    {
      v11 = Status;
      if ( NtfsStatusDebugFlags
        && (unsigned int)Status < 0xFFFFFFED
        && Status != STATUS_MORE_PROCESSING_REQUIRED
        && Status != STATUS_END_OF_FILE
        && (unsigned int)(Status + 2147483643) > 1
        && Status != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x330112u);
      }
      ExRaiseStatus(v11);
    }
  }
  NtfsAcquireExclusiveFcb(a1, v16, 0LL, 0);
  v7 = (__int64 *)(a2 + 96);
  if ( !*(_QWORD *)(a2 + 96) )
  {
    v14 = a2 + 96;
    NtfsInitializeDirectory((_LIST_ENTRY *)a1, v16, 0LL, 0, (__int64 *)(a2 + 96));
    NtfsIncrementCloseCounts(v8, *v7, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL), 0);
    if ( NtfsLookupInFileRecord(
           (_LIST_ENTRY *)a1,
           v16,
           (int *)(v16 + 8),
           160LL,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           0,
           (unsigned __int64)v15) )
    {
      NtfsUpdateScbFromAttribute(a1, *v7, v15[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 272), *v7, (_CC_FILE_SIZES *)(*v7 + 24));
    }
    NtfsCleanupAttributeContext(v9, v15);
    NtfsDeleteInternalAttributeStream(a1, *v7, 0, 0);
    v14 = 0LL;
  }
  if ( TxfReadTxfEpoch((_LIST_ENTRY *)a1, v16, &v13) )
  {
    v10 = v13;
    if ( !v13 )
    {
      v10 = 1;
    }
    *(_DWORD *)(a2 + 584) = v10;
  }
  else
  {
    *(_DWORD *)(a2 + 584) = 1;
  }
  if ( !*(_WORD *)(*v7 + 640) )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(*v7 + 176), *v7, 0, 0LL, 0LL, (_OWORD *)(*v7 + 640));
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCheckpointCurrentTransaction(a1);
  }
  NtfsReleaseFcbEx(a1, v16, 0);
  NtfsCleanupAttributeContext(v12, v15);
  if ( v6 )
  {
    if ( v16 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v16 + 96) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v16 + 96) + 656LL, 0LL);
    }
  }
}
