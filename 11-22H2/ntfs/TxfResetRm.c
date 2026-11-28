/*
 * XREFs of TxfResetRm @ 0x1C0066278
 * Callers:
 *     TxfInitializeVolume @ 0x1C019E830 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsIncrementCloseCounts @ 0x1C000EDF0 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C0065114 (TxfClearTxfDataAttribute.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C0065428 (NtfsAcquireExclusiveVcbMounted.c)
 *     TxfClearDir @ 0x1C00654A0 (TxfClearDir.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsIsIndexEmpty @ 0x1C0169C18 (NtfsIsIndexEmpty.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
 *     TxfAddTxfDataAttribute @ 0x1C018C3B8 (TxfAddTxfDataAttribute.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A2328 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CD4 (NtfsInitializeDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C01A6B34 (TxfReadTxfEpoch.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 */

__int64 __fastcall TxfResetRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r13d
  __int64 v6; // r12
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // r8
  __int64 v10; // rax
  int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rsi
  char v14; // si
  void *v15; // r11
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  int v21; // r14d
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  char v28; // al
  __int64 v29; // rdx
  int v30; // r8d
  int v31; // r9d
  int v33; // [rsp+20h] [rbp-128h]
  int v34; // [rsp+74h] [rbp-D4h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-D0h] BYREF
  HANDLE v36; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+90h] [rbp-B8h] BYREF
  _QWORD v39[21]; // [rsp+A0h] [rbp-A8h] BYREF

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 96);
  v39[12] = v6;
  v37 = 0LL;
  v38 = 0LL;
  v34 = 0;
  Handle = 0LL;
  v36 = 0LL;
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6328) )
    v8 = *(_QWORD *)(v7 + 6312);
  else
    v8 = *(_QWORD *)(a2 + 96);
  memset(v39, 0, 0x58uLL);
  *(_DWORD *)(a1 + 428) |= 0x400000u;
  NtfsAcquireExclusiveVcbMounted(a1, v6, v9);
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v10 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v11 = v10;
  if ( v10 && (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, (__int64)&v38);
    v13 = v38;
    if ( !v38 )
    {
      v5 = -1072103418;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x3703B1u);
      v14 = 1;
      goto LABEL_33;
    }
    NtfsIncrementCloseCounts(v12, v38, 0, 0);
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            a1,
                            v11,
                            &NtfsFileNameIndex,
                            (__int64)v15,
                            (char)v15,
                            v15,
                            (_DWORD)v15,
                            (unsigned int)v39) )
    {
      NtfsUpdateScbFromAttribute(a1, v13, v39[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v13 + 272), v13, (struct _CC_FILE_SIZES *)(v13 + 24));
    }
    NtfsCleanupAttributeContext(v16, v39);
    memset(v39, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v11, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (unsigned int)v39) )
    {
      if ( !(unsigned __int8)NtfsIsIndexEmpty(v39[0]) )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 176), 0);
        NtfsReleaseVcb(a1, v6);
        NtfsCleanupAttributeContext(v18, v39);
        memset(v39, 0, 0x58uLL);
        TxfClearDir((_DWORD *)a1, v8, v13, &Handle);
        NtfsAcquireExclusiveVcbMounted(a1, v6, v19);
        NtfsAcquireExclusiveScbEx(a1, v13, 0);
      }
      *(_DWORD *)(a1 + 428) &= ~0x2000u;
    }
    NtfsCleanupAttributeContext(v17, v39);
    memset(v39, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v13, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v13, 0LL, 0, 0, 0, 0LL);
    v38 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v20 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v21 = v20;
  if ( v20 && (*(_DWORD *)(v20 + 176) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, (__int64)&v37);
    v22 = v37;
    NtfsIncrementCloseCounts(v23, v37, 0, 0);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v21, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (unsigned int)v39) )
    {
      NtfsUpdateScbFromAttribute(a1, v22, v39[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v22 + 272), v22, (struct _CC_FILE_SIZES *)(v22 + 24));
    }
    NtfsCleanupAttributeContext(v24, v39);
    memset(v39, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v21, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (unsigned int)v39)
      && !(unsigned __int8)NtfsIsIndexEmpty(v39[0]) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v22 + 176), 0);
      NtfsReleaseVcb(a1, v6);
      NtfsCleanupAttributeContext(v26, v39);
      memset(v39, 0, 0x58uLL);
      TxfClearDir((_DWORD *)a1, v8, v22, &v36);
      NtfsAcquireExclusiveVcbMounted(a1, v6, v27);
      NtfsAcquireExclusiveScbEx(a1, v22, 0);
    }
    NtfsCleanupAttributeContext(v25, v39);
    memset(v39, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v22, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v22, 0LL, 0, 0, 0, 0LL);
    v37 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 176), 0LL, 0);
  v28 = TxfReadTxfEpoch(a1, *(_QWORD *)(a3 + 176), &v34);
  v29 = *(_QWORD *)(a3 + 176);
  if ( v28 )
  {
    TxfClearTxfDataAttribute(a1, v29);
    TxfAddTxfDataAttribute(a1, a2, *(_QWORD *)(a3 + 176), 0, 1, 0, 0LL);
    ++v34;
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(a3 + 176),
      v30,
      v31,
      v33,
      0,
      0,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      (__int64)&v34);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 584) = v34;
    NtfsCleanupIrpContext(a1, 0);
  }
  else
  {
    NtfsReleaseFcbEx(a1, v29, 0);
  }
  NtfsReleaseVcb(a1, v6);
  v14 = 0;
  *(_OWORD *)(a2 + 672) = 0LL;
  *(_QWORD *)(a2 + 688) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  *(_DWORD *)(a2 + 236) = 0;
  *(_QWORD *)(a2 + 240) = 0LL;
  *(_QWORD *)(a2 + 248) = 0LL;
  *(_QWORD *)(a2 + 256) = 0LL;
LABEL_33:
  NtfsCleanupAttributeContext(v12, v39);
  if ( v14 )
    NtfsReleaseVcb(a1, v6);
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(Handle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( v36 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v36);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 428) &= ~0x400000u;
  return v5;
}
