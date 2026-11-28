/*
 * XREFs of TxfTransMgrCheckpoint @ 0x1C0190928
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C0061AFC (TxfFsctlRollforwardUndo.c)
 *     TxfAdvanceBaseLsn @ 0x1C0065A70 (TxfAdvanceBaseLsn.c)
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 *     TxfRollforwardRedo @ 0x1C01B67A4 (TxfRollforwardRedo.c)
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 *     TxfCreateNewRMGuid @ 0x1C027062C (TxfCreateNewRMGuid.c)
 *     TxfAsyncCheckpoint @ 0x1C027AD38 (TxfAsyncCheckpoint.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0032E20 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfHardErrorFcn @ 0x1C005F880 (TxfHardErrorFcn.c)
 *     LfsFlushToLsn @ 0x1C01154C0 (LfsFlushToLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0190310 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 */

__int64 __fastcall TxfTransMgrCheckpoint(
        __int64 a1,
        __int64 a2,
        CLFS_LSN *a3,
        CLFS_LSN *a4,
        CLFS_LSN *a5,
        ULONG fFlags,
        char *a7,
        char a8,
        char a9,
        char a10)
{
  __int64 v14; // r12
  int v15; // eax
  char *v16; // r15
  CLFS_LSN *v17; // r15
  __int64 v18; // rcx
  CLFS_LSN *v19; // r13
  CLFS_LSN *v20; // r15
  CLFS_LSN *v21; // r13
  int v22; // r9d
  signed __int64 v23; // rcx
  NTSTATUS v24; // eax
  int v25; // edi
  char v26; // al
  signed __int64 v27; // rcx
  volatile signed __int64 *v28; // rdi
  signed __int64 v29; // rdx
  signed __int64 v30; // rcx
  char *v31; // r15
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // ecx
  char v38; // [rsp+90h] [rbp-138h]
  bool v39; // [rsp+91h] [rbp-137h]
  unsigned __int32 v40; // [rsp+94h] [rbp-134h]
  char v41; // [rsp+98h] [rbp-130h]
  char v42; // [rsp+99h] [rbp-12Fh] BYREF
  CLFS_LSN *plsn1; // [rsp+A0h] [rbp-128h]
  char *v44; // [rsp+A8h] [rbp-120h]
  int v45; // [rsp+B4h] [rbp-114h]
  PCLFS_LSN plsnBase; // [rsp+B8h] [rbp-110h]
  CLFS_LSN *plsn; // [rsp+C0h] [rbp-108h]
  ULONG pcbWritten; // [rsp+C8h] [rbp-100h] BYREF
  CLFS_LSN *v49; // [rsp+D0h] [rbp-F8h]
  CLFS_LSN plsnNext; // [rsp+D8h] [rbp-F0h] BYREF
  __int64 v51; // [rsp+E0h] [rbp-E8h]
  __int64 v52; // [rsp+E8h] [rbp-E0h]
  __int64 v53; // [rsp+F8h] [rbp-D0h] BYREF
  __int64 v54; // [rsp+100h] [rbp-C8h] BYREF
  _QWORD pvRestartBuffer[14]; // [rsp+110h] [rbp-B8h] BYREF

  v52 = a1;
  v51 = a2;
  plsn1 = a3;
  v49 = a5;
  v14 = (__int64)a7;
  v44 = a7;
  plsnNext.ullOffset = 0LL;
  memset(pvRestartBuffer, 0, sizeof(pvRestartBuffer));
  pcbWritten = 0;
  v38 = 0;
  v42 = 0;
  v41 = 0;
  v39 = 0;
  v15 = *(_DWORD *)(a1 + 12);
  v45 = ~v15 & 0x10000;
  *(_DWORD *)(a1 + 12) = v15 | 0x10000;
  if ( !a3 )
    plsn1 = (CLFS_LSN *)(a2 + 408);
  if ( !a4 )
    a4 = (CLFS_LSN *)(a2 + 416);
  plsnBase = a4;
  if ( (*(_DWORD *)(a2 + 136) & 0x20000) != 0 && a8 && ClfsLsnGreater(a4, (const CLFS_LSN *)(a2 + 416)) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFFDFFFF);
    v14 = (__int64)v44;
  }
  v16 = &v42;
  if ( v14 )
    v16 = (char *)v14;
  v44 = v16;
  plsn = (CLFS_LSN *)(a2 + 408);
  if ( *v16 )
  {
    v17 = (CLFS_LSN *)(a2 + 408);
    if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
      && !ClfsLsnGreater(plsn1, v17)
      && !ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416))
      && !a10 )
    {
      v25 = 0;
      v40 = 0;
      goto LABEL_55;
    }
  }
  else
  {
    KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
    *v16 = 1;
    v17 = plsn;
    if ( !ClfsLsnInvalid(plsn)
      && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
      && !ClfsLsnGreater(plsn1, v17)
      && !ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416)) )
    {
      if ( !v49 )
      {
LABEL_46:
        v25 = 0;
        v40 = 0;
        goto LABEL_55;
      }
      a8 = 0;
    }
  }
  if ( !a9 && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 3 )
  {
    v41 = 1;
    goto LABEL_46;
  }
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  *v44 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), 0LL, 0);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 288), 0);
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  *v44 = 1;
  if ( !ClfsLsnInvalid(v17) && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416)) )
  {
    v19 = plsn1;
    if ( ClfsLsnLess(plsn1, v17) )
      v19 = v17;
    plsn1 = v19;
    v20 = plsnBase;
    if ( ClfsLsnLess(plsnBase, (const CLFS_LSN *)(a2 + 416)) )
      v20 = (CLFS_LSN *)(a2 + 416);
    plsnBase = v20;
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  v54 = *(_QWORD *)(a2 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
  v53 = *(_QWORD *)(a2 + 536);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  *v44 = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v18 = *(_QWORD *)(a2 + 152);
  if ( v18 )
    v39 = *(_QWORD *)(v18 + 104) != 0LL;
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v21 = v49;
  TxfUpdateTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    0LL,
    0LL,
    plsn1,
    &v54,
    &v53,
    v49,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), !v39 ? 0x100000 : 0, v22);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  v40 = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
  LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  *v44 = 1;
  do
    v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 408), NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  while ( v23 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 408), plsn1->ullOffset, v23) );
  if ( v21 )
  {
    do
      v30 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a2 + 432),
              NtfsLarge0.QuadPart,
              NtfsLarge0.QuadPart);
    while ( v30 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), v21->ullOffset, v30) );
  }
  if ( !a8 || (*(_DWORD *)(a2 + 136) & 0x20000) != 0 )
  {
    v25 = 0;
  }
  else
  {
    memset(pvRestartBuffer, 0, sizeof(pvRestartBuffer));
    LOWORD(pvRestartBuffer[0]) = 32;
    LODWORD(pvRestartBuffer[8]) = 112;
    LODWORD(pvRestartBuffer[13]) = 44;
    pvRestartBuffer[10] = plsn1->ullOffset;
    *(_OWORD *)&pvRestartBuffer[11] = *(_OWORD *)(a2 + 672);
    if ( (fFlags & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 504));
      v38 = 1;
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v24 = ClfsWriteRestartArea(*(PVOID *)(a2 + 512), pvRestartBuffer, 0x70u, plsnBase, fFlags, &pcbWritten, &plsnNext);
    v25 = v24;
    v40 = v24;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v24 < 0 )
    {
      if ( (fFlags & 4) != 0 || v24 != -1072037859 )
        TxfHardErrorFcn(a1, a2, v24, 0x3112CAu);
    }
    else
    {
      v26 = v38;
      if ( (fFlags & 4) != 0 )
        v26 = 0;
      v38 = v26;
      do
        v27 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(a2 + 416),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
      while ( v27 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 416), plsnBase->ullOffset, v27) );
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v28 = (volatile signed __int64 *)(a2 + 464);
      if ( ClfsLsnGreater(&plsnNext, (const CLFS_LSN *)(a2 + 464)) )
      {
        do
          v29 = _InterlockedCompareExchange64(v28, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        while ( v29 != _InterlockedCompareExchange64(v28, plsnNext.ullOffset, v29) );
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v25 = v40;
    }
  }
LABEL_55:
  if ( v38 )
  {
    if ( v25 == -1073741801
      || (v33 = (unsigned int)(v25 + 1073741697), (unsigned int)v33 <= 0x22)
      && (v34 = 0x408000001LL, _bittest64(&v34, v33)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v25 == -1072037845
           || v25 == -1073741202
           || v25 == -1073741435
           || v25 == -1073741496
           || (v35 = (unsigned int)(v25 + 1073741667), (unsigned int)v35 <= 0x23)
           && (v36 = 0x800000041LL, _bittest64(&v36, v35))
           || (unsigned int)(v25 + 1073741811) <= 0x15 && (v37 = 2097219, _bittest(&v37, v25 + 1073741811))
           || v25 == -2147483626
           || v25 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 504), 1u);
    v25 = v40;
  }
  v31 = v44;
  if ( *v44 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    *v31 = 0;
  }
  *(_DWORD *)(a1 + 12) &= ~v45;
  if ( v25 >= 0 && !v41 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x20u);
    TxfQueueDelayedRmWorkItem(a2);
    return v40;
  }
  return (unsigned int)v25;
}
