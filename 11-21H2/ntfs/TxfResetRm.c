/*
 * XREFs of TxfResetRm @ 0x1C0062F08
 * Callers:
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0009780 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C0061D9C (TxfClearTxfDataAttribute.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C00620A8 (NtfsAcquireExclusiveVcbMounted.c)
 *     TxfClearDir @ 0x1C0062128 (TxfClearDir.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsIsIndexEmpty @ 0x1C0157754 (NtfsIsIndexEmpty.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     TxfAddTxfDataAttribute @ 0x1C016B990 (TxfAddTxfDataAttribute.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C01912D4 (TxfReadTxfEpoch.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 */

__int64 __fastcall TxfResetRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r13d
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // r12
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
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  char v27; // al
  __int64 v28; // rdx
  int v29; // r8d
  int v30; // r9d
  int v32; // [rsp+20h] [rbp-128h]
  int v33[2]; // [rsp+40h] [rbp-108h]
  int v34[2]; // [rsp+40h] [rbp-108h]
  int v35[2]; // [rsp+40h] [rbp-108h]
  int v36[2]; // [rsp+40h] [rbp-108h]
  int v37; // [rsp+74h] [rbp-D4h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-D0h] BYREF
  HANDLE v39; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+98h] [rbp-B0h]
  _QWORD v43[21]; // [rsp+A0h] [rbp-A8h] BYREF

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 96);
  v43[13] = v6;
  v40 = 0LL;
  v41 = 0LL;
  v37 = 0;
  Handle = 0LL;
  v39 = 0LL;
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6312) )
    v8 = *(_QWORD *)(v7 + 6296);
  else
    v8 = *(_QWORD *)(a2 + 96);
  memset(v43, 0, 0x58uLL);
  *(_DWORD *)(a1 + 420) |= 0x400000u;
  NtfsAcquireExclusiveVcbMounted(a1, v6, v9);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v10 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v11 = v10;
  if ( v10 && (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, v10, (__int64)&v41);
    v13 = v41;
    if ( !v41 )
    {
      v5 = -1072103418;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x3703B1u);
      v14 = 1;
      goto LABEL_33;
    }
    NtfsIncrementCloseCounts(v12, v41, 0, 0);
    v33[0] = (int)v15;
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            a1,
                            v11,
                            &NtfsFileNameIndex,
                            (__int64)v15,
                            (char)v15,
                            v15,
                            *(size_t *)v33,
                            (__int64)v43) )
    {
      NtfsUpdateScbFromAttribute(a1, v13, v43[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v13 + 272), v13, (struct _CC_FILE_SIZES *)(v13 + 24));
    }
    NtfsCleanupAttributeContext(v16, v43);
    memset(v43, 0, 0x58uLL);
    v34[0] = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v11, &NtfsFileNameIndex, 0LL, 0, 0LL, *(size_t *)v34, (__int64)v43) )
    {
      if ( !(unsigned __int8)NtfsIsIndexEmpty(v43[0]) )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 176), 0);
        ExReleaseResourceLite((PERESOURCE)(v6 + 2160));
        NtfsCleanupAttributeContext(v18, v43);
        memset(v43, 0, 0x58uLL);
        TxfClearDir(a1, v8, v13, &Handle);
        NtfsAcquireExclusiveVcbMounted(a1, v6, v19);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v13, 0);
      }
      *(_DWORD *)(a1 + 420) &= ~0x2000u;
    }
    NtfsCleanupAttributeContext(v17, v43);
    memset(v43, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v13, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v13, 0LL, 0, 0, 0, 0LL);
    v41 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v20 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v42 = v20;
  if ( v20 && (*(_DWORD *)(v20 + 176) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, v20, (__int64)&v40);
    v21 = v40;
    NtfsIncrementCloseCounts(v22, v40, 0, 0);
    v43[12] = v42 + 8;
    v35[0] = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v42, &NtfsFileNameIndex, 0LL, 0, 0LL, *(size_t *)v35, (__int64)v43) )
    {
      NtfsUpdateScbFromAttribute(a1, v21, v43[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v21 + 272), v21, (struct _CC_FILE_SIZES *)(v21 + 24));
    }
    NtfsCleanupAttributeContext(v23, v43);
    memset(v43, 0, 0x58uLL);
    v36[0] = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v42, &NtfsFileNameIndex, 0LL, 0, 0LL, *(size_t *)v36, (__int64)v43)
      && !(unsigned __int8)NtfsIsIndexEmpty(v43[0]) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v21 + 176), 0);
      ExReleaseResourceLite((PERESOURCE)(v6 + 2160));
      NtfsCleanupAttributeContext(v25, v43);
      memset(v43, 0, 0x58uLL);
      TxfClearDir(a1, v8, v21, &v39);
      NtfsAcquireExclusiveVcbMounted(a1, v6, v26);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v21, 0);
    }
    NtfsCleanupAttributeContext(v24, v43);
    memset(v43, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v21, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v21, 0LL, 0, 0, 0, 0LL);
    v40 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 176), 0LL, 0);
  v27 = TxfReadTxfEpoch(a1, *(_QWORD *)(a3 + 176), &v37);
  v28 = *(_QWORD *)(a3 + 176);
  if ( v27 )
  {
    TxfClearTxfDataAttribute(a1, v28);
    TxfAddTxfDataAttribute(a1, 1, 0, 0LL);
    ++v37;
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(a3 + 176),
      v29,
      v30,
      v32,
      0,
      0,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      (__int64)&v37);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 584) = v37;
    NtfsCleanupIrpContext(a1, 0);
  }
  else
  {
    NtfsReleaseFcbEx(a1, v28, 0);
  }
  ExReleaseResourceLite((PERESOURCE)(v6 + 2160));
  v14 = 0;
  *(_OWORD *)(a2 + 672) = 0LL;
  *(_QWORD *)(a2 + 688) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  *(_DWORD *)(a2 + 236) = 0;
  *(_QWORD *)(a2 + 240) = 0LL;
  *(_QWORD *)(a2 + 248) = 0LL;
  *(_QWORD *)(a2 + 256) = 0LL;
LABEL_33:
  NtfsCleanupAttributeContext(v12, v43);
  if ( v14 )
    ExReleaseResourceLite((PERESOURCE)(v6 + 2160));
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(Handle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( v39 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v39);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 420) &= ~0x400000u;
  return v5;
}
