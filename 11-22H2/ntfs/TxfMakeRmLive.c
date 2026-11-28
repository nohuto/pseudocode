/*
 * XREFs of TxfMakeRmLive @ 0x1C019BBBC
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C0064E74 (TxfFsctlRollforwardUndo.c)
 *     TxfStartRm @ 0x1C0198210 (TxfStartRm.c)
 *     TxfInitializeVolume @ 0x1C019E830 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0062BF0 (TxfHardErrorFcn.c)
 *     LfsFlushToLsn @ 0x1C00D4620 (LfsFlushToLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     TxfSetupImplicitTransaction @ 0x1C019C1F8 (TxfSetupImplicitTransaction.c)
 *     TxfScanForHighestTxfFileId @ 0x1C019C2EC (TxfScanForHighestTxfFileId.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C019D284 (NtfsAcquireScbPagingResourceExclusive.c)
 *     TxfReadTopsMetadataStream @ 0x1C019D5D4 (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01A5B44 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 */

__int64 __fastcall TxfMakeRmLive(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  __int64 v6; // r8
  signed __int64 *v7; // r12
  __int64 v8; // r13
  SIZE_T v9; // rdi
  PVOID PoolWithTag; // rax
  _DWORD *v11; // rax
  void *v12; // rdx
  unsigned __int64 v13; // r8
  PVOID v14; // rax
  signed __int64 v15; // rcx
  signed __int64 v16; // r8
  signed __int64 v17; // rdi
  int v18; // r8d
  int v19; // r9d
  signed __int64 v20; // rdx
  int v21; // eax
  unsigned int v22; // esi
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // r8d
  int v26; // r9d
  unsigned int v27; // r9d

  v4 = a2 + 280;
  v5 = *(_QWORD *)(a2 + 280);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 368), 1u);
  LOBYTE(v6) = 1;
  NtfsAcquireScbPagingResourceExclusive(a1, v5, v6);
  NtfsAcquireExclusiveScbEx(a1, v5, 4);
  v7 = (signed __int64 *)(v5 + 24);
  if ( *(__int64 *)(v5 + 24) > 0x100000 )
  {
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(v5 + 272),
      (struct _CC_FILE_SIZES *)v5,
      (*(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL) + 0x100000LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      0);
    v8 = ((*v7 + 4095) / 4096) & 0xFFFFFFF8LL;
    ExFreePoolWithTag(*(PVOID *)(v4 + 32), 0);
    ExFreePoolWithTag(*(PVOID *)(v4 + 48), 0);
    ExFreePoolWithTag(*(PVOID *)(v4 + 64), 0);
    v9 = (unsigned __int64)(unsigned int)v8 >> 3;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x62547854u);
    *(_QWORD *)(v4 + 32) = PoolWithTag;
    memset(PoolWithTag, 0, v9);
    v11 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x62547854u);
    v12 = v11;
    *(_QWORD *)(v4 + 48) = v11;
    v13 = (unsigned __int64)(unsigned int)v8 >> 5;
    if ( !v13 )
      goto LABEL_8;
    if ( ((unsigned __int8)v11 & 4) != 0 )
    {
      *v11 = -1;
      if ( !--v13 )
        goto LABEL_8;
      v12 = v11 + 1;
    }
    memset(v12, 0xFFu, 8 * (v13 >> 1));
    v9 = (unsigned __int64)(unsigned int)v8 >> 3;
    if ( (v13 & 1) != 0 )
      *((_DWORD *)v12 + v13 - 1) = -1;
LABEL_8:
    v14 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x62547854u);
    *(_QWORD *)(v4 + 64) = v14;
    memset(v14, 0, v9);
    *(_DWORD *)(v4 + 20) = v8;
    *(_DWORD *)(v4 + 24) = v8;
    *(_DWORD *)(v4 + 40) = v8;
    *(_DWORD *)(v4 + 56) = v8;
    *(_DWORD *)(v4 + 16) = 0;
    *(_WORD *)(v4 + 72) = -1;
    if ( (*(_DWORD *)(v5 + 192) & 0x20000) == 0 )
      goto LABEL_22;
    v15 = *v7;
    if ( *(_QWORD *)(v5 + 32) >= *v7 )
      goto LABEL_22;
    if ( v15 >= *(_QWORD *)(v5 + 448) )
      v15 = *(_QWORD *)(v5 + 448);
    if ( v15 <= *(_QWORD *)(v5 + 40) )
      goto LABEL_22;
    if ( (*(_DWORD *)(v5 + 192) & 0x20000) != 0 )
    {
      v16 = *(_QWORD *)(v5 + 448);
      if ( v16 < v15 )
      {
LABEL_20:
        *(_QWORD *)(v5 + 448) = v15;
        goto LABEL_21;
      }
      if ( *(_QWORD *)(v5 + 40) > v15 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 280) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v17 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v17 < v16 )
            *(_QWORD *)(v5 + 448) = v17;
          goto LABEL_21;
        }
        goto LABEL_20;
      }
    }
LABEL_21:
    *(_QWORD *)(v5 + 40) = v15;
LABEL_22:
    *(_QWORD *)(v5 + 32) = *v7;
    NtfsWriteFileSizes(a1, v5, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v5 + 272), v5, (struct _CC_FILE_SIZES *)(v5 + 24));
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 176), 0);
  ExReleaseResourceLite(*(PERESOURCE *)(v5 + 16));
  ExReleaseResourceLite(*(PERESOURCE *)(v4 + 88));
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(a2 + 16), 1);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), 0LL, 0);
  TxfUpdateTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    a2 + 584,
    0,
    0LL,
    0LL,
    0LL,
    (CLFS_LSN *)&CLFS_LSN_INVALID_EXT,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), v18, v19);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), 0);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 176LL), 0);
  NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
  NtfsPurgeFileRecordCache(a1);
  do
    v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  while ( v20 != _InterlockedCompareExchange64(
                   (volatile signed __int64 *)(a2 + 432),
                   CLFS_LSN_INVALID_EXT.ullOffset,
                   v20) );
  LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
  *(_WORD *)(a2 + 352) = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 2, 1);
  v21 = TxfSetupImplicitTransaction(a2);
  v22 = v21;
  v23 = a2;
  v24 = a1;
  if ( v21 < 0 )
  {
    v27 = 2650708;
LABEL_30:
    TxfHardErrorFcn(v24, v23, v21, v27);
    return v22;
  }
  v21 = TxfScanForHighestTxfFileId(a1);
  v22 = v21;
  v24 = a1;
  if ( v21 < 0 )
  {
    v27 = 2650717;
    v23 = a2;
    goto LABEL_30;
  }
  *(_QWORD *)(a2 + 600) = *(_QWORD *)(a2 + 688);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 176LL), *(_QWORD *)(a2 + 288), 0);
  TxfReadTopsMetadataStream(a1, *(_QWORD *)(a2 + 288), v25, v26);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 176LL), 0);
  *(_QWORD *)(a2 + 616) = *(_QWORD *)(a2 + 608);
  *(_QWORD *)(a2 + 8984) = 0LL;
  *(_OWORD *)(a2 + 8992) = 0LL;
  *(_OWORD *)(a2 + 9008) = 0LL;
  *(_OWORD *)(a2 + 9024) = 0LL;
  *(_DWORD *)(a2 + 9040) = 0;
  return v22;
}
