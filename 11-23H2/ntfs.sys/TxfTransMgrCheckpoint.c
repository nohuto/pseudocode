/*
 * XREFs of TxfTransMgrCheckpoint
 * Callers:
 *     TxfAdvanceBaseLsn
 *     TxfAsyncCheckpoint
 *     TxfCreateNewRMGuid
 *     TxfFsctlRollforwardUndo
 *     TxfRollforwardRedo
 *     TxfShutdownRm
 *     TxfStartRm
 * Callees:
 *     __security_check_cookie
 *     LfsFlushToLsn
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     TxfHardErrorFcn
 *     TxfQueueDelayedRmWorkItem
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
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
  __int64 v22; // r9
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
  int Timeout; // [rsp+20h] [rbp-1D8h]
  char v41; // [rsp+90h] [rbp-168h]
  bool v42; // [rsp+91h] [rbp-167h]
  unsigned __int32 v43; // [rsp+94h] [rbp-164h]
  char v44; // [rsp+98h] [rbp-160h]
  char v45; // [rsp+99h] [rbp-15Fh] BYREF
  CLFS_LSN *plsn1; // [rsp+A0h] [rbp-158h]
  char *v47; // [rsp+A8h] [rbp-150h]
  int v48; // [rsp+B4h] [rbp-144h]
  PCLFS_LSN plsnBase; // [rsp+B8h] [rbp-140h]
  CLFS_LSN *v50; // [rsp+C0h] [rbp-138h]
  ULONG pcbWritten; // [rsp+C8h] [rbp-130h] BYREF
  CLFS_LSN *plsn; // [rsp+D0h] [rbp-128h]
  PVOID *v53; // [rsp+D8h] [rbp-120h]
  CLFS_LSN plsnNext; // [rsp+E0h] [rbp-118h] BYREF
  __int64 v55; // [rsp+E8h] [rbp-110h]
  __int64 v56; // [rsp+F0h] [rbp-108h]
  volatile signed __int32 *v57; // [rsp+F8h] [rbp-100h]
  __int64 v58; // [rsp+108h] [rbp-F0h] BYREF
  __int64 v59[2]; // [rsp+110h] [rbp-E8h] BYREF
  _DWORD *v60; // [rsp+120h] [rbp-D8h]
  volatile signed __int32 *v61; // [rsp+128h] [rbp-D0h]
  _QWORD pvRestartBuffer[14]; // [rsp+140h] [rbp-B8h] BYREF

  v56 = a1;
  v55 = a2;
  plsn1 = a3;
  v50 = a5;
  v14 = (__int64)a7;
  v47 = a7;
  plsnNext.Internal = 0LL;
  memset(pvRestartBuffer, 0, sizeof(pvRestartBuffer));
  pcbWritten = 0;
  v41 = 0;
  v45 = 0;
  v44 = 0;
  v42 = 0;
  v60 = (_DWORD *)(a1 + 12);
  v15 = *(_DWORD *)(a1 + 12);
  v48 = ~v15 & 0x10000;
  *(_DWORD *)(a1 + 12) = v15 | 0x10000;
  if ( !a3 )
  {
    plsn1 = (CLFS_LSN *)(a2 + 408);
  }
  v16 = (CLFS_LSN *)(a2 + 416);
  if ( !a4 )
  {
    a4 = (CLFS_LSN *)(a2 + 416);
  }
  plsnBase = a4;
  v59[1] = a2 + 416;
  v57 = (volatile signed __int32 *)(a2 + 136);
  v61 = (volatile signed __int32 *)(a2 + 136);
  if ( (*(_DWORD *)(a2 + 136) & 0x20000) != 0 && a8 && ClfsLsnGreater(a4, (const CLFS_LSN *)(a2 + 416)) )
  {
    _InterlockedAnd(v57, 0xFFFDFFFF);
    v14 = (__int64)v47;
  }
  v17 = &v45;
  if ( v14 )
  {
    v17 = (char *)v14;
  }
  v47 = v17;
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
      v43 = 0;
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
      if ( !v50 )
      {
LABEL_46:
        v26 = 0;
        v43 = 0;
        goto LABEL_55;
      }
      a8 = 0;
    }
  }
  if ( !a9 && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 3 )
  {
    v44 = 1;
    goto LABEL_46;
  }
  v53 = (PVOID *)(a2 + 184);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  *v47 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), 0LL, 0);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 288), 0);
  KeWaitForSingleObject(*v53, Executive, 0, 0, 0LL);
  *v47 = 1;
  if ( !ClfsLsnInvalid(v18) && !ClfsLsnInvalid(v16) )
  {
    v20 = plsn1;
    if ( ClfsLsnLess(plsn1, v18) )
    {
      v20 = v18;
    }
    plsn1 = v20;
    v21 = plsnBase;
    if ( ClfsLsnLess(plsnBase, v16) )
    {
      v21 = (CLFS_LSN *)(a2 + 416);
    }
    plsnBase = v21;
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  v59[0] = *(_QWORD *)(a2 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
  v58 = *(_QWORD *)(a2 + 536);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
  KeReleaseMutex((PRKMUTEX)*v53, 0);
  *v47 = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v19 = *(_QWORD *)(a2 + 152);
  if ( v19 )
  {
    v42 = *(_QWORD *)(v19 + 104) != 0LL;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  TxfUpdateTopsMetadataStream(
    (_LIST_ENTRY *)a1,
    *(_QWORD *)(a2 + 288),
    0LL,
    0LL,
    plsn1,
    v59,
    &v58,
    v50,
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
    (_LIST_ENTRY *)a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL),
    !v42 ? 0x100000 : 0,
    v22,
    Timeout,
    v42 ? 0x100000 : 0,
    !v42 ? 0x100000 : 0,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  v43 = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
  LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
  KeWaitForSingleObject(*v53, Executive, 0, 0, 0LL);
  *v47 = 1;
  do
  {
    v23 = _InterlockedCompareExchange64((volatile signed __int64 *)v18, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  }
  while ( v23 != _InterlockedCompareExchange64((volatile signed __int64 *)v18, plsn1->Internal, v23) );
  v24 = v50;
  if ( v50 )
  {
    do
    {
      v31 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a2 + 432),
              NtfsLarge0.QuadPart,
              NtfsLarge0.QuadPart);
      v32 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), v24->Internal, v31);
      v24 = v50;
    }
    while ( v31 != v32 );
  }
  if ( !a8 || (*v57 & 0x20000) != 0 )
  {
    goto LABEL_36;
  }
  memset(pvRestartBuffer, 0, sizeof(pvRestartBuffer));
  LOWORD(pvRestartBuffer[0]) = 32;
  LODWORD(pvRestartBuffer[8]) = 112;
  LODWORD(pvRestartBuffer[13]) = 44;
  pvRestartBuffer[10] = plsn1->Internal;
  *(_OWORD *)&pvRestartBuffer[11] = *(_OWORD *)(a2 + 672);
  if ( (fFlags & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 504));
    v41 = 1;
  }
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v25 = ClfsWriteRestartArea(*(PVOID *)(a2 + 512), pvRestartBuffer, 0x70u, plsnBase, fFlags, &pcbWritten, &plsnNext);
  v26 = v25;
  v43 = v25;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v25 >= 0 )
  {
    v27 = v41;
    if ( (fFlags & 4) != 0 )
    {
      v27 = 0;
    }
    v41 = v27;
    do
    {
      v28 = _InterlockedCompareExchange64((volatile signed __int64 *)v16, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
    }
    while ( v28 != _InterlockedCompareExchange64((volatile signed __int64 *)v16, plsnBase->Internal, v28) );
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
    v29 = (volatile signed __int64 *)(a2 + 464);
    if ( ClfsLsnGreater(&plsnNext, (const CLFS_LSN *)(a2 + 464)) )
    {
      do
      {
        v30 = _InterlockedCompareExchange64(v29, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      }
      while ( v30 != _InterlockedCompareExchange64(v29, plsnNext.Internal, v30) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
LABEL_36:
    v26 = v43;
    goto LABEL_55;
  }
  if ( (fFlags & 4) != 0 || v25 != STATUS_LOG_FULL )
  {
    TxfHardErrorFcn(a1, a2, v25, 0x3112CAu);
  }
LABEL_55:
  if ( v41 )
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
    v26 = v43;
  }
  v33 = v47;
  if ( *v47 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    *v33 = 0;
  }
  *v60 &= ~v48;
  if ( v26 >= 0 && !v44 )
  {
    _InterlockedOr(v61, 0x20u);
    TxfQueueDelayedRmWorkItem(a2);
    return v43;
  }
  return (unsigned int)v26;
}
