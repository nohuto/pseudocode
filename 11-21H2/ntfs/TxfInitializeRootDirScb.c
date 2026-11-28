/*
 * XREFs of TxfInitializeRootDirScb @ 0x1C0190060
 * Callers:
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02709D8 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0009780 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00CC12C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTryOpenFcb @ 0x1C01773E0 (NtfsTryOpenFcb.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C01912D4 (TxfReadTxfEpoch.c)
 */

void __fastcall TxfInitializeRootDirScb(__int64 a1, LARGE_INTEGER *a2, _QWORD *a3)
{
  char v6; // r15
  __int64 *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  NTSTATUS v11; // edi
  __int64 v12; // rcx
  size_t v13; // [rsp+40h] [rbp-B8h]
  int v14; // [rsp+54h] [rbp-A4h] BYREF
  LARGE_INTEGER *v15; // [rsp+58h] [rbp-A0h]
  __int64 v16[11]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD *v17; // [rsp+110h] [rbp+18h] BYREF
  NTSTATUS Status; // [rsp+118h] [rbp+20h]

  v17 = a3;
  memset(v16, 0, sizeof(v16));
  v15 = 0LL;
  v6 = 0;
  v14 = 0;
  if ( !a3 )
  {
    v6 = 1;
    Status = NtfsTryOpenFcb(a1, a2[2], 1, (__int64 *)&v17, a2[11].QuadPart);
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
  NtfsAcquireExclusiveFcb(a1, (__int64)v17, 0LL, 0);
  v7 = (__int64 *)&a2[12];
  if ( !a2[12].QuadPart )
  {
    v15 = a2 + 12;
    NtfsInitializeDirectory(a1, v17, 0LL, 0, (__int64 *)&a2[12]);
    NtfsIncrementCloseCounts(v8, *v7, a2 == *(LARGE_INTEGER **)(a2[2].QuadPart + 6312), 0);
    LODWORD(v13) = 0;
    if ( NtfsLookupInFileRecord(
           a1,
           (__int64)v17,
           (_DWORD *)v17 + 2,
           160,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           v13,
           (__int64)v16) )
    {
      NtfsUpdateScbFromAttribute(a1, *v7, v16[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 272), *v7, (struct _CC_FILE_SIZES *)(*v7 + 24));
    }
    NtfsCleanupAttributeContext(v9, v16);
    NtfsDeleteInternalAttributeStream(a1, *v7, 0, 0);
    v15 = 0LL;
  }
  if ( (unsigned __int8)TxfReadTxfEpoch(a1, v17, &v14) )
  {
    v10 = v14;
    if ( !v14 )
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
  NtfsReleaseFcbEx(a1, (__int64)v17, 0);
  NtfsCleanupAttributeContext(v12, v16);
  if ( v6 )
  {
    if ( v17 )
    {
      ExAcquirePushLockSharedEx(v17[12] + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)v17 + 7);
      ExReleasePushLockEx(v17[12] + 656LL, 0LL);
    }
  }
}
