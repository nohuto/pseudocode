/*
 * XREFs of TxfTransMgrCheckpoint @ 0x1C01A615C
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C0064E74 (TxfFsctlRollforwardUndo.c)
 *     TxfAdvanceBaseLsn @ 0x1C0068D5C (TxfAdvanceBaseLsn.c)
 *     TxfStartRm @ 0x1C0198210 (TxfStartRm.c)
 *     TxfRollforwardRedo @ 0x1C01BF3E4 (TxfRollforwardRedo.c)
 *     TxfShutdownRm @ 0x1C01C3DD4 (TxfShutdownRm.c)
 *     TxfCreateNewRMGuid @ 0x1C027E0E8 (TxfCreateNewRMGuid.c)
 *     TxfAsyncCheckpoint @ 0x1C02881AC (TxfAsyncCheckpoint.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0033D3C (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0062BF0 (TxfHardErrorFcn.c)
 *     LfsFlushToLsn @ 0x1C00D4620 (LfsFlushToLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189EFC (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01A5B44 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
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
  __int64 v14; // r13
  int v15; // eax
  CLFS_LSN *v16; // r14
  char *v17; // r12
  CLFS_LSN *v18; // r12
  __int64 v19; // rcx
  CLFS_LSN *v20; // rdi
  CLFS_LSN *v21; // rdi
  int v22; // r9d
  signed __int64 v23; // rcx
  CLFS_LSN *v24; // rdx
  NTSTATUS v25; // eax
  int v26; // edi
  char v27; // al
  signed __int64 v28; // rcx
  volatile signed __int64 *v29; // rdi
  signed __int64 v30; // rdx
  signed __int64 v31; // rcx
  signed __int64 v32; // rax
  char *v33; // r12
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // ecx
  char v40; // [rsp+90h] [rbp-168h]
  bool v41; // [rsp+91h] [rbp-167h]
  unsigned __int32 v42; // [rsp+94h] [rbp-164h]
  char v43; // [rsp+98h] [rbp-160h]
  char v44; // [rsp+99h] [rbp-15Fh] BYREF
  CLFS_LSN *plsn1; // [rsp+A0h] [rbp-158h]
  char *v46; // [rsp+A8h] [rbp-150h]
  int v47; // [rsp+B4h] [rbp-144h]
  PCLFS_LSN plsnBase; // [rsp+B8h] [rbp-140h]
  CLFS_LSN *v49; // [rsp+C0h] [rbp-138h]
  ULONG pcbWritten; // [rsp+C8h] [rbp-130h] BYREF
  CLFS_LSN *plsn; // [rsp+D0h] [rbp-128h]
  PVOID *v52; // [rsp+D8h] [rbp-120h]
  CLFS_LSN plsnNext; // [rsp+E0h] [rbp-118h] BYREF
  __int64 v54; // [rsp+E8h] [rbp-110h]
  __int64 v55; // [rsp+F0h] [rbp-108h]
  volatile signed __int32 *v56; // [rsp+F8h] [rbp-100h]
  __int64 v57; // [rsp+108h] [rbp-F0h] BYREF
  __int64 v58[2]; // [rsp+110h] [rbp-E8h] BYREF
  _DWORD *v59; // [rsp+120h] [rbp-D8h]
  volatile signed __int32 *v60; // [rsp+128h] [rbp-D0h]
  _QWORD pvRestartBuffer[14]; // [rsp+140h] [rbp-B8h] BYREF

  v55 = a1;
  v54 = a2;
  plsn1 = a3;
  v49 = a5;
  v14 = (__int64)a7;
  v46 = a7;
  plsnNext.ullOffset = 0LL;
  memset(pvRestartBuffer, 0, sizeof(pvRestartBuffer));
  pcbWritten = 0;
  v40 = 0;
  v44 = 0;
  v43 = 0;
  v41 = 0;
  v59 = (_DWORD *)(a1 + 12);
  v15 = *(_DWORD *)(a1 + 12);
  v47 = ~v15 & 0x10000;
  *(_DWORD *)(a1 + 12) = v15 | 0x10000;
  if ( !a3 )
    plsn1 = (CLFS_LSN *)(a2 + 408);
  v16 = (CLFS_LSN *)(a2 + 416);
  if ( !a4 )
    a4 = (CLFS_LSN *)(a2 + 416);
  plsnBase = a4;
  v58[1] = a2 + 416;
  v56 = (volatile signed __int32 *)(a2 + 136);
  v60 = (volatile signed __int32 *)(a2 + 136);
  if ( (*(_DWORD *)(a2 + 136) & 0x20000) != 0 && a8 && ClfsLsnGreater(a4, (const CLFS_LSN *)(a2 + 416)) )
  {
    _InterlockedAnd(v56, 0xFFFDFFFF);
    v14 = (__int64)v46;
  }
  v17 = &v44;
  if ( v14 )
    v17 = (char *)v14;
  v46 = v17;
  plsn = (CLFS_LSN *)(a2 + 408);
  if ( *v17 )
  {
    v18 = (CLFS_LSN *)(a2 + 408);
    if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
      && !ClfsLsnGreater(plsn1, v18)
      && !ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416))
      && !a10 )
    {
      v26 = 0;
      v42 = 0;
      goto LABEL_55;
    }
  }
  else
  {
    KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
    *v17 = 1;
    v18 = plsn;
    if ( !ClfsLsnInvalid(plsn)
      && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
      && !ClfsLsnGreater(plsn1, v18)
      && !ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416)) )
    {
      if ( !v49 )
      {
LABEL_46:
        v26 = 0;
        v42 = 0;
        goto LABEL_55;
      }
      a8 = 0;
    }
  }
  if ( !a9 && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 3 )
  {
    v43 = 1;
    goto LABEL_46;
  }
  v52 = (PVOID *)(a2 + 184);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  *v46 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), 0LL, 0);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
  KeWaitForSingleObject(*v52, Executive, 0, 0, 0LL);
  *v46 = 1;
  if ( !ClfsLsnInvalid(v18) && !ClfsLsnInvalid(v16) )
  {
    v20 = plsn1;
    if ( ClfsLsnLess(plsn1, v18) )
      v20 = v18;
    plsn1 = v20;
    v21 = plsnBase;
    if ( ClfsLsnLess(plsnBase, v16) )
      v21 = (CLFS_LSN *)(a2 + 416);
    plsnBase = v21;
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  v58[0] = *(_QWORD *)(a2 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
  v57 = *(_QWORD *)(a2 + 536);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
  KeReleaseMutex((PRKMUTEX)*v52, 0);
  *v46 = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v19 = *(_QWORD *)(a2 + 152);
  if ( v19 )
    v41 = *(_QWORD *)(v19 + 104) != 0LL;
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  TxfUpdateTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    0LL,
    0LL,
    plsn1,
    v58,
    &v57,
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
  TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), !v41 ? 0x100000 : 0, v22);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  v42 = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
  LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
  KeWaitForSingleObject(*v52, Executive, 0, 0, 0LL);
  *v46 = 1;
  do
    v23 = _InterlockedCompareExchange64((volatile signed __int64 *)v18, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  while ( v23 != _InterlockedCompareExchange64((volatile signed __int64 *)v18, plsn1->ullOffset, v23) );
  v24 = v49;
  if ( v49 )
  {
    do
    {
      v31 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a2 + 432),
              NtfsLarge0.QuadPart,
              NtfsLarge0.QuadPart);
      v32 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), v24->ullOffset, v31);
      v24 = v49;
    }
    while ( v31 != v32 );
  }
  if ( !a8 || (*v56 & 0x20000) != 0 )
    goto LABEL_36;
  memset(pvRestartBuffer, 0, sizeof(pvRestartBuffer));
  LOWORD(pvRestartBuffer[0]) = 32;
  LODWORD(pvRestartBuffer[8]) = 112;
  LODWORD(pvRestartBuffer[13]) = 44;
  pvRestartBuffer[10] = plsn1->ullOffset;
  *(_OWORD *)&pvRestartBuffer[11] = *(_OWORD *)(a2 + 672);
  if ( (fFlags & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 504));
    v40 = 1;
  }
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v25 = ClfsWriteRestartArea(*(PVOID *)(a2 + 512), pvRestartBuffer, 0x70u, plsnBase, fFlags, &pcbWritten, &plsnNext);
  v26 = v25;
  v42 = v25;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v25 >= 0 )
  {
    v27 = v40;
    if ( (fFlags & 4) != 0 )
      v27 = 0;
    v40 = v27;
    do
      v28 = _InterlockedCompareExchange64((volatile signed __int64 *)v16, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
    while ( v28 != _InterlockedCompareExchange64((volatile signed __int64 *)v16, plsnBase->ullOffset, v28) );
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
    v29 = (volatile signed __int64 *)(a2 + 464);
    if ( ClfsLsnGreater(&plsnNext, (const CLFS_LSN *)(a2 + 464)) )
    {
      do
        v30 = _InterlockedCompareExchange64(v29, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v30 != _InterlockedCompareExchange64(v29, plsnNext.ullOffset, v30) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
LABEL_36:
    v26 = v42;
    goto LABEL_55;
  }
  if ( (fFlags & 4) != 0 || v25 != -1072037859 )
    TxfHardErrorFcn(a1, a2, v25, 0x3112CAu);
LABEL_55:
  if ( v40 )
  {
    if ( v26 == -1073741801
      || (v35 = (unsigned int)(v26 + 1073741697), (unsigned int)v35 <= 0x22)
      && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v26 == -1072037845
           || v26 == -1073741202
           || v26 == -1073741435
           || v26 == -1073741496
           || (v37 = (unsigned int)(v26 + 1073741667), (unsigned int)v37 <= 0x23)
           && (v38 = 0x800000041LL, _bittest64(&v38, v37))
           || (unsigned int)(v26 + 1073741811) <= 0x15 && (v39 = 2097219, _bittest(&v39, v26 + 1073741811))
           || v26 == -2147483626
           || v26 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 504), 1u);
    v26 = v42;
  }
  v33 = v46;
  if ( *v46 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    *v33 = 0;
  }
  *v59 &= ~v47;
  if ( v26 >= 0 && !v43 )
  {
    _InterlockedOr(v60, 0x20u);
    TxfQueueDelayedRmWorkItem(a2);
    return v42;
  }
  return (unsigned int)v26;
}
