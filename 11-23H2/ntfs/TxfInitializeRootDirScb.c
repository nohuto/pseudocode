/*
 * XREFs of TxfInitializeRootDirScb @ 0x1C01A5860
 * Callers:
 *     TxfStartRm @ 0x1C01981E0 (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C027E2A4 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsIncrementCloseCounts @ 0x1C000EDF0 (NtfsIncrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0102804 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDB8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTryOpenFcb @ 0x1C0181508 (NtfsTryOpenFcb.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CA4 (NtfsInitializeDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C01A6B04 (TxfReadTxfEpoch.c)
 */

void __fastcall TxfInitializeRootDirScb(__int64 a1, LARGE_INTEGER *a2, _QWORD *a3)
{
  char v6; // r12
  __int64 *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  NTSTATUS v11; // edi
  __int64 v12; // rcx
  int v13; // [rsp+54h] [rbp-A4h] BYREF
  LARGE_INTEGER *v14; // [rsp+58h] [rbp-A0h]
  __int64 v15[11]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD *v16; // [rsp+110h] [rbp+18h] BYREF
  NTSTATUS Status; // [rsp+118h] [rbp+20h]

  v16 = a3;
  memset(v15, 0, sizeof(v15));
  v14 = 0LL;
  v6 = 0;
  v13 = 0;
  if ( !a3 )
  {
    v6 = 1;
    Status = NtfsTryOpenFcb(a1, a2[2], 1, (__int64 *)&v16, a2[11].QuadPart);
    if ( Status < 0 )
    {
      v11 = Status;
      if ( NtfsStatusDebugFlags
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741802
        && Status != -1073741807
        && (unsigned int)(Status + 2147483643) > 1
        && Status != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, Status, 0x330112u);
      }
      ExRaiseStatus(v11);
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v16, 0LL, 0);
  v7 = (__int64 *)&a2[12];
  if ( !a2[12].QuadPart )
  {
    v14 = a2 + 12;
    NtfsInitializeDirectory(a1, v16, 0LL, 0, (__int64 *)&a2[12]);
    NtfsIncrementCloseCounts(v8, *v7, a2 == *(LARGE_INTEGER **)(a2[2].QuadPart + 6328), 0);
    if ( NtfsLookupInFileRecord(
           a1,
           (__int64)v16,
           (_DWORD *)v16 + 2,
           0xA0u,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           0,
           (unsigned __int64)v15) )
    {
      NtfsUpdateScbFromAttribute(a1, *v7, v15[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 272), *v7, (struct _CC_FILE_SIZES *)(*v7 + 24));
    }
    NtfsCleanupAttributeContext(v9, v15);
    NtfsDeleteInternalAttributeStream(a1, *v7, 0, 0);
    v14 = 0LL;
  }
  if ( (unsigned __int8)TxfReadTxfEpoch(a1, v16, &v13) )
  {
    v10 = v13;
    if ( !v13 )
      v10 = 1;
    a2[73].LowPart = v10;
  }
  else
  {
    a2[73].LowPart = 1;
  }
  if ( !*(_WORD *)(*v7 + 640) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(*v7 + 176), *v7, 0, 0LL, 0LL, (_OWORD *)(*v7 + 640));
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, (__int64)v16, 0);
  NtfsCleanupAttributeContext(v12, v15);
  if ( v6 )
  {
    if ( v16 )
    {
      ExAcquirePushLockSharedEx(v16[12] + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)v16 + 7);
      ExReleasePushLockEx(v16[12] + 656LL, 0LL);
    }
  }
}
