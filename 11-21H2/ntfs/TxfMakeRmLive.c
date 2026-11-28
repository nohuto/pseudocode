/*
 * XREFs of TxfMakeRmLive @ 0x1C0191AD0
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C0061AFC (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfHardErrorFcn @ 0x1C005F880 (TxfHardErrorFcn.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     LfsFlushToLsn @ 0x1C01154C0 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0190310 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C01923A4 (TxfReadTopsMetadataStream.c)
 *     TxfScanForHighestTxfFileId @ 0x1C01925F4 (TxfScanForHighestTxfFileId.c)
 *     TxfSetupImplicitTransaction @ 0x1C01928CC (TxfSetupImplicitTransaction.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C0193EA0 (NtfsAcquireScbPagingResourceExclusive.c)
 */

__int64 __fastcall TxfMakeRmLive(_QWORD *a1, __int64 a2)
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
  int v15; // edx
  signed __int64 v16; // rcx
  signed __int64 v17; // r8
  signed __int64 v18; // rdi
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  signed __int64 v22; // rdx
  int v23; // eax
  unsigned int v24; // esi
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // r8d
  int v28; // r9d
  unsigned int v29; // r9d
  __int64 v31; // [rsp+20h] [rbp-D8h]
  __int64 v32; // [rsp+20h] [rbp-D8h]
  int v33; // [rsp+28h] [rbp-D0h]
  int v34; // [rsp+30h] [rbp-C8h]
  int plsn1; // [rsp+38h] [rbp-C0h]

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
      (__int64)a1,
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
    v15 = *(_DWORD *)(v5 + 192);
    if ( (v15 & 0x20000) == 0 )
      goto LABEL_24;
    v16 = *v7;
    if ( *(_QWORD *)(v5 + 32) >= *v7 )
      goto LABEL_24;
    if ( v16 >= *(_QWORD *)(v5 + 448) )
      v16 = *(_QWORD *)(v5 + 448);
    if ( v16 <= *(_QWORD *)(v5 + 40) )
      goto LABEL_24;
    if ( (v15 & 0x200) != 0 )
      v15 = *(_DWORD *)(v5 + 192);
    if ( (v15 & 0x20000) != 0 )
    {
      v17 = *(_QWORD *)(v5 + 448);
      if ( v17 < v16 )
      {
LABEL_22:
        *(_QWORD *)(v5 + 448) = v16;
        goto LABEL_23;
      }
      if ( *(_QWORD *)(v5 + 40) > v16 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 280) + 16LL) && v16 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v18 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v18 < v17 )
            *(_QWORD *)(v5 + 448) = v18;
          goto LABEL_23;
        }
        goto LABEL_22;
      }
    }
LABEL_23:
    *(_QWORD *)(v5 + 40) = v16;
LABEL_24:
    *(_QWORD *)(v5 + 32) = *v7;
    NtfsWriteFileSizes((__int64)a1, v5, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v5 + 272), v5, (struct _CC_FILE_SIZES *)(v5 + 24));
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 176), 0);
  ExReleaseResourceLite(*(PERESOURCE *)(v5 + 16));
  ExReleaseResourceLite(*(PERESOURCE *)(v4 + 88));
  NtfsAcquireSharedVcb((__int64)a1, *(_QWORD *)(a2 + 16), 1);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
  NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), 0LL, 0);
  TxfUpdateTopsMetadataStream(
    (__int64)a1,
    *(_QWORD *)(a2 + 288),
    (_DWORD *)(a2 + 584),
    0LL,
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
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL),
    v19,
    v20,
    v31,
    0,
    0,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    (_DWORD *)(a2 + 584));
  NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), 0);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 176LL), 0);
  NtfsReleaseVcb(v21, *(_QWORD *)(a2 + 16));
  NtfsPurgeFileRecordCache((__int64)a1);
  do
    v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  while ( v22 != _InterlockedCompareExchange64(
                   (volatile signed __int64 *)(a2 + 432),
                   CLFS_LSN_INVALID_EXT.ullOffset,
                   v22) );
  LfsFlushToLsn(*(_QWORD *)(a1[12] + 232LL), NtfsLargeMax);
  *(_WORD *)(a2 + 352) = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 2, 1);
  v23 = TxfSetupImplicitTransaction(a2);
  v24 = v23;
  v25 = a2;
  v26 = (__int64)a1;
  if ( v23 < 0 )
  {
    v29 = 2650707;
LABEL_32:
    TxfHardErrorFcn(v26, v25, v23, v29);
    return v24;
  }
  v23 = TxfScanForHighestTxfFileId((_DWORD)a1);
  v24 = v23;
  v26 = (__int64)a1;
  if ( v23 < 0 )
  {
    v29 = 2650716;
    v25 = a2;
    goto LABEL_32;
  }
  *(_QWORD *)(a2 + 600) = *(_QWORD *)(a2 + 688);
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 176LL), *(_QWORD *)(a2 + 288), 0);
  TxfReadTopsMetadataStream(
    (_DWORD)a1,
    *(_QWORD *)(a2 + 288),
    v27,
    v28,
    v32,
    v33,
    v34,
    plsn1,
    0LL,
    a2 + 608,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 176LL), 0);
  *(_QWORD *)(a2 + 616) = *(_QWORD *)(a2 + 608);
  *(_QWORD *)(a2 + 8984) = 0LL;
  *(_OWORD *)(a2 + 8992) = 0LL;
  *(_OWORD *)(a2 + 9008) = 0LL;
  *(_OWORD *)(a2 + 9024) = 0LL;
  *(_DWORD *)(a2 + 9040) = 0;
  return v24;
}
