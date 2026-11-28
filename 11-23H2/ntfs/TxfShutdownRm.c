/*
 * XREFs of TxfShutdownRm @ 0x1C01C3DA4
 * Callers:
 *     TxfShutdownVolume @ 0x1C017BAD8 (TxfShutdownVolume.c)
 *     TxfFsctl @ 0x1C0183A30 (TxfFsctl.c)
 *     TxfStartRm @ 0x1C01981E0 (TxfStartRm.c)
 *     TxfInitializeVolume @ 0x1C019E800 (TxfInitializeVolume.c)
 *     TxfAsynchronousRmShutdown @ 0x1C02768FC (TxfAsynchronousRmShutdown.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfMarkRmForShutdown @ 0x1C002FEAC (TxfMarkRmForShutdown.c)
 *     NtfsConditionallyFixupQuota @ 0x1C002FEFC (NtfsConditionallyFixupQuota.c)
 *     TxfThawTrans @ 0x1C002FF24 (TxfThawTrans.c)
 *     TxfNukeTxfReadOnlyFOCount @ 0x1C002FF48 (TxfNukeTxfReadOnlyFOCount.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C005584C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0056190 (TxfQueueRmRestartWorkItem.c)
 *     McTemplateU0sspjs_EtwWriteTransfer @ 0x1C00623C0 (McTemplateU0sspjs_EtwWriteTransfer.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C006A254 (TxfWaitForEnlistmentCompletion.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C0161738 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     TxfRemoveTransactionFromList @ 0x1C017D78C (TxfRemoveTransactionFromList.c)
 *     TxfTransFreeze @ 0x1C017DF90 (TxfTransFreeze.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C017E26C (TxfTransCleanupOnTransEnd.c)
 *     TxfClearRmState @ 0x1C0189B18 (TxfClearRmState.c)
 *     TxfFreeAllTopsVersionsOnShutdown @ 0x1C018A09C (TxfFreeAllTopsVersionsOnShutdown.c)
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 *     TxfTransMgrCheckpoint @ 0x1C01A612C (TxfTransMgrCheckpoint.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01AC18C (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C01AC4F4 (TxfDeleteLinks.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C01AD818 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C01AD894 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01B4064 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01B550C (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C029F1FC (TxfCloseInternalTxfDirectory.c)
 */

__int64 __fastcall TxfShutdownRm(__int64 a1, __int64 a2, char a3, char a4, char a5, _BYTE *a6)
{
  __int64 v6; // rdx
  __int64 v7; // rax
  char v9; // [rsp+50h] [rbp-118h]
  char v10; // [rsp+51h] [rbp-117h]
  char v11; // [rsp+52h] [rbp-116h]
  char v12; // [rsp+53h] [rbp-115h]
  char v13; // [rsp+54h] [rbp-114h] BYREF
  char v14; // [rsp+55h] [rbp-113h]
  _WORD v15[5]; // [rsp+56h] [rbp-112h] BYREF
  __int64 v16; // [rsp+60h] [rbp-108h]
  char v17; // [rsp+68h] [rbp-100h] BYREF
  char v18; // [rsp+69h] [rbp-FFh] BYREF
  char v19; // [rsp+6Ah] [rbp-FEh]
  bool v20; // [rsp+6Bh] [rbp-FDh]
  __int64 *v21; // [rsp+70h] [rbp-F8h]
  bool v22; // [rsp+78h] [rbp-F0h]
  bool v23; // [rsp+79h] [rbp-EFh]
  char v25; // [rsp+7Bh] [rbp-EDh]
  char v26; // [rsp+7Ch] [rbp-ECh] BYREF
  char v27[3]; // [rsp+7Dh] [rbp-EBh] BYREF
  unsigned int v28; // [rsp+80h] [rbp-E8h]
  signed __int32 v29; // [rsp+88h] [rbp-E0h]
  signed __int64 v30; // [rsp+90h] [rbp-D8h]
  __int64 v31; // [rsp+98h] [rbp-D0h]
  char v32; // [rsp+A0h] [rbp-C8h]
  signed __int32 v33; // [rsp+A4h] [rbp-C4h]
  signed __int64 v34; // [rsp+A8h] [rbp-C0h]
  BOOL v35; // [rsp+B0h] [rbp-B8h]
  int v36; // [rsp+B4h] [rbp-B4h]
  NTSTATUS v37; // [rsp+B8h] [rbp-B0h]
  NTSTATUS v38; // [rsp+BCh] [rbp-ACh]
  CLFS_LSN v39; // [rsp+C0h] [rbp-A8h] BYREF
  signed __int64 v40; // [rsp+C8h] [rbp-A0h]
  NTSTATUS v41; // [rsp+D0h] [rbp-98h]
  NTSTATUS v42; // [rsp+D4h] [rbp-94h]
  HANDLE Handle; // [rsp+D8h] [rbp-90h]
  CLFS_LSN plsn; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-80h]
  const char *v46; // [rsp+F0h] [rbp-78h]
  const char *v47; // [rsp+F8h] [rbp-70h]
  __int64 v48; // [rsp+100h] [rbp-68h]
  __int64 v49; // [rsp+108h] [rbp-60h] BYREF
  __int64 v50; // [rsp+110h] [rbp-58h]
  volatile signed __int64 *v51; // [rsp+118h] [rbp-50h]
  volatile signed __int64 *v52; // [rsp+120h] [rbp-48h]
  __int64 v53; // [rsp+128h] [rbp-40h]
  __int64 v54; // [rsp+130h] [rbp-38h]
  CLFS_LSN *p_plsn; // [rsp+138h] [rbp-30h]
  __int64 v56; // [rsp+140h] [rbp-28h]
  __int64 v57; // [rsp+148h] [rbp-20h]
  __int64 v58; // [rsp+150h] [rbp-18h]

  v28 = 0;
  v33 = 0;
  v57 = 0LL;
  v13 = 0;
  v19 = 0;
  v10 = 0;
  v12 = 0;
  v20 = 0;
  v9 = 0;
  v21 = (__int64 *)(a2 + 280);
  v16 = 0LL;
  v49 = 0LL;
  v31 = 0LL;
  v25 = 0;
  v39 = CLFS_LSN_INVALID_EXT;
  plsn = CLFS_LSN_INVALID_EXT;
  memset(v15, 0, sizeof(v15));
  v14 = 1;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2651326LL);
  if ( a6 )
    *a6 = 0;
  v22 = (*(_DWORD *)(a1 + 4) & 0x200) != 0;
  v20 = v22;
  if ( a3 || TxfMarkRmForShutdown(a2) || (*(_DWORD *)(a2 + 136) & 0x8000) != 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL), 1u);
    v19 = 1;
    if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    {
      v45 = a2 + 132;
      v33 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4);
      v29 = v33;
      if ( v33 )
      {
        if ( v29 != 1 && v29 != 2 )
        {
          if ( v29 != 3 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x287521u);
            v28 = -1073741823;
            goto LABEL_199;
          }
          goto LABEL_20;
        }
      }
      else if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
      {
        goto LABEL_199;
      }
      if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
        goto LABEL_199;
    }
LABEL_20:
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x2000000u);
    v32 = NtfsAcquireSharedVcb(a1, *(_QWORD *)(a2 + 16), 0);
    if ( a4
      || (*(_DWORD *)(a2 + 128) & 2) != 0
      || (*(_DWORD *)(a2 + 136) & 0x8000) != 0
      || (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 4LL) & 0x8000823) != 1 )
    {
      a4 = 1;
      v14 = 0;
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
    }
    v23 = (*(_DWORD *)(a2 + 136) & 0x80000) != 0;
    HIBYTE(v15[0]) = v23;
    NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
    {
      v41 = 0;
    }
    else
    {
      if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
      {
        if ( a4 )
          v46 = "DIRTY!";
        else
          v46 = "CLEAN.";
        if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
          v47 = "default";
        else
          v47 = "secondary";
        v37 = McTemplateU0sspjs_EtwWriteTransfer(
                (__int64)&NtfsLog_Context,
                (__int64)&txfcallbacks_c30036,
                "TxfShutdownRm",
                v47,
                a2,
                a2 + 672,
                v46);
      }
      else
      {
        v37 = 0;
      }
      v41 = v37;
    }
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 1488LL), Executive, 0, 0, 0LL);
    KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 24LL));
    KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x100000u);
    if ( *(_WORD *)(a2 + 124) )
    {
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 24LL), Executive, 0, 0, 0LL);
    }
    else
    {
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
    }
    if ( !a4 )
      TxfProcessDeferredAbortQueue(a2, 0);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    if ( *(_QWORD *)(a2 + 656) )
    {
      ZwClose(*(HANDLE *)(a2 + 656));
      *(_QWORD *)(a2 + 656) = 0LL;
    }
    if ( *(_QWORD *)(a2 + 664) != -1LL )
    {
      ZwClose(*(HANDLE *)(a2 + 664));
      *(_QWORD *)(a2 + 664) = -1LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( !a4 && (*(_DWORD *)(a2 + 128) & 0x20000) != 0 )
    {
      if ( (*(_DWORD *)(a2 + 128) & 2) != 0 )
        v36 = 0;
      else
        v36 = 2;
      TxfComputeTargetLsnsForCheckpoint(a2, v36, &v39, &plsn);
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      LOBYTE(v15[0]) = 1;
      v48 = a2 + 168;
      if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
      {
        v39 = CLFS_LSN_INVALID_EXT;
        v14 = 1;
      }
      else
      {
        v14 = 0;
      }
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      LOBYTE(v15[0]) = 0;
    }
    if ( HIBYTE(v15[0]) )
    {
      KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1280LL));
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x4000u);
      *(_DWORD *)(a1 + 428) |= 0x100000u;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
    v13 = 1;
    v16 = *(_QWORD *)(a2 + 152);
    while ( v16 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL), 1u);
      ++*(_DWORD *)(v16 + 4);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
      v13 = 0;
      TxfTransFreeze(v16, 3);
      if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 && (*(_DWORD *)(v16 + 16) & 0x2000) == 0 )
      {
        if ( *(_QWORD *)(v16 + 232) )
        {
          if ( (*(_DWORD *)(v16 + 16) & 1) != 0 && a6 )
            *a6 = 1;
          v57 = *(_QWORD *)(v16 + 232);
        }
        else
        {
          if ( (*(_DWORD *)(v16 + 16) & 0x20000) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL), 1u);
            v17 = 1;
            if ( (*(_DWORD *)(v16 + 16) & 0x20000) != 0 )
              TxfWaitForEnlistmentCompletion(a1, v16, &v17, a2 + 144, &v13);
            if ( v17 )
            {
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL));
              v17 = 0;
            }
          }
          if ( a6 && (*(_DWORD *)(v16 + 16) & 0x4001) != 0 )
            *a6 = 1;
        }
      }
      if ( (*(_DWORD *)(v16 + 16) & 0x4000000) != 0 && *(_QWORD *)(a2 + 696) == v16 )
        TxfDereferenceTransaction((__int64 *)(a2 + 696), 0);
      if ( (*(_DWORD *)(v16 + 16) & 0x2000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v16 + 16), 0x100u);
        TxfTransCleanupOnTransEnd(a1, v16, 0LL, 1, 0);
        TxfRemoveTransactionFromList(v16);
      }
      if ( *(_QWORD *)(v16 + 248) )
      {
        Handle = 0LL;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        Handle = (HANDLE)_InterlockedExchange64((volatile __int64 *)(v16 + 248), 0LL);
        if ( Handle )
          ZwClose(Handle);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
      }
      if ( *(_QWORD *)(v16 + 240) )
      {
        ObfDereferenceObject(*(PVOID *)(v16 + 240));
        *(_QWORD *)(v16 + 240) = 0LL;
      }
      if ( *(_QWORD *)(v16 + 232) )
      {
        ObfDereferenceObject(*(PVOID *)(v16 + 232));
        *(_QWORD *)(v16 + 232) = 0LL;
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL), 1u);
      TxfNukeTxfReadOnlyFOCount(v16);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL));
      TxfThawTrans(v16, v6);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
      v13 = 1;
      v49 = v16;
      v16 = *(_QWORD *)(v16 + 104);
      TxfDereferenceTransaction(&v49, 0);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    v13 = 0;
    TxfProcessDeferredAbortQueue(a2, 0);
    if ( (*(_DWORD *)(a2 + 128) & 0x400) != 0 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6456LL));
      v7 = *(_QWORD *)(a2 + 16);
      v58 = *(unsigned int *)(v7 + 480) + 0x400000LL;
      *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6448LL) = *(_QWORD *)(v7 + 6448)
                                                 - (v58 >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL));
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6448LL) < *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8408LL) )
        *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8408LL) = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6448LL);
      v30 = 0LL;
      v34 = 0LL;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 16) + 304LL)
         - (*(_QWORD *)(*(_QWORD *)(a2 + 16) + 6448LL)
          + (*(__int64 *)(*(_QWORD *)(a2 + 16) + 328LL) >> 8)
          + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 328LL)) <= 0 )
        v50 = 0LL;
      else
        v50 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 304LL)
            - (*(_QWORD *)(*(_QWORD *)(a2 + 16) + 6448LL)
             + (*(__int64 *)(*(_QWORD *)(a2 + 16) + 328LL) >> 8)
             + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 328LL));
      v40 = v50;
      do
      {
        v30 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8424LL);
        v34 = v30;
        if ( v40 < v30 )
        {
          v51 = (volatile signed __int64 *)(*(_QWORD *)(a2 + 16) + 8424LL);
          v34 = _InterlockedCompareExchange64(v51, v40, v30);
        }
      }
      while ( v34 != v30 );
      do
      {
        v30 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8432LL);
        v34 = v30;
        if ( v40 > v30 )
        {
          v52 = (volatile signed __int64 *)(*(_QWORD *)(a2 + 16) + 8432LL);
          v34 = _InterlockedCompareExchange64(v52, v40, v30);
        }
      }
      while ( v34 != v30 );
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6456LL));
      *(_DWORD *)(a2 + 128) &= ~0x400u;
    }
    if ( *(_QWORD *)(a2 + 648) )
    {
      ObfDereferenceObject(*(PVOID *)(a2 + 648));
      *(_QWORD *)(a2 + 648) = 0LL;
    }
    TxfProcessTxfVscbDereferencesForEOT(a2);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 448LL), 0, 0);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x2000u);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) & 0x800000) != 0 )
    {
      *(_WORD *)(a2 + 120) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) &= ~0x800000u;
    }
    if ( *(_WORD *)(a2 + 120) )
    {
      KeClearEvent(*(PRKEVENT *)(a2 + 24));
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
      KeWaitForSingleObject(*(PVOID *)(a2 + 24), Executive, 0, 0, 0LL);
    }
    else
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
    }
    if ( !a4 && (*(_DWORD *)(a2 + 128) & 0x20000) != 0 && *v21 && v21[1] )
    {
      v28 = TxfActOnAllDirtyFilesInRm(a1, a2, 6, 0LL, 0LL, 0LL);
      if ( v14 )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
        v53 = a2 + 464;
        v39.ullOffset = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(a2 + 464),
                          NtfsLarge0.QuadPart,
                          NtfsLarge0.QuadPart);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      }
      if ( v14 )
        v54 = (__int64)&v39;
      else
        v54 = 0LL;
      if ( ClfsLsnInvalid(&plsn) )
        p_plsn = 0LL;
      else
        p_plsn = &plsn;
      v28 = TxfTransMgrCheckpoint(a1, a2, &v39, p_plsn, (CLFS_LSN *)v54, 0, (char *)v15, 1, 1, 0);
      if ( v28 )
      {
        a4 = 1;
        v14 = 0;
        _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
      }
    }
    TxfDeleteLinks(a2, 0, 1, 0);
    if ( a4 )
      v28 = TxfActOnAllDirtyFilesInRm(a1, a2, 1, 0LL, 0LL, 0LL);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 48LL));
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 264LL));
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x40000u);
    if ( *(_WORD *)(a2 + 122) )
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 264LL));
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 48LL), Executive, 0, 0, 0LL);
    }
    else
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 264LL));
    }
    if ( *(_QWORD *)(a2 + 520) )
    {
      ClfsTerminateReadLog(*(PVOID *)(a2 + 520));
      *(_QWORD *)(a2 + 520) = 0LL;
    }
    if ( *(_QWORD *)(a2 + 512) )
    {
      ClfsDeleteMarshallingArea(*(PVOID *)(a2 + 512));
      *(_QWORD *)(a2 + 512) = 0LL;
    }
    if ( *(_BYTE *)(a2 + 572) )
    {
      ClfsMgmtDeregisterManagedClient(*(CLFS_MGMT_CLIENT *)(a2 + 560));
      *(_BYTE *)(a2 + 572) = 0;
    }
    if ( *(_QWORD *)(a2 + 496) )
    {
      ClfsCloseLogFileObject(*(PLOG_FILE_OBJECT *)(a2 + 496));
      *(_QWORD *)(a2 + 496) = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    TxfFreeAllTopsVersionsOnShutdown(a2);
    TxfFreeQueuedTopsVersionsAfterCheckpoint(a2, 0LL);
    NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a2 + 16), 0);
    v11 = 1;
    if ( *(_QWORD *)(a2 + 80) )
    {
      if ( *(_QWORD *)(a2 + 72) )
      {
        *(_QWORD *)(a2 + 80) = 0LL;
        NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
        v11 = 0;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(*(HANDLE *)(a2 + 72));
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        *(_QWORD *)(a2 + 72) = 0LL;
      }
      else
      {
        TxfCloseInternalTxfDirectory(a2);
      }
    }
    if ( v11 )
      NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
    if ( v21[4] )
    {
      ExFreePoolWithTag((PVOID)v21[4], 0);
      v21[4] = 0LL;
      *((_DWORD *)v21 + 6) = 0;
    }
    if ( v21[6] )
    {
      ExFreePoolWithTag((PVOID)v21[6], 0);
      v21[6] = 0LL;
      *((_DWORD *)v21 + 10) = 0;
    }
    if ( v21[8] )
    {
      ExFreePoolWithTag((PVOID)v21[8], 0);
      v21[8] = 0LL;
      *((_DWORD *)v21 + 14) = 0;
    }
    *((_DWORD *)v21 + 5) = 0;
    if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
      v31 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6320LL);
    else
      v31 = *(_QWORD *)(a2 + 96);
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(a2 + 16), 0);
    if ( *v21 )
    {
      v18 = 0;
      *(_QWORD *)&v15[1] = *(_QWORD *)(*v21 + 176);
      NtfsAcquireExclusiveFcb(a1, *(__int64 *)&v15[1], 0LL, 0);
      v9 = 1;
      NtfsConditionallyFixupQuota(a1, *(__int64 *)&v15[1]);
      v25 = 1;
      if ( *(_DWORD *)(a1 + 24) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
      }
      *(_DWORD *)(*(_QWORD *)&v15[1] + 4LL) &= ~0x20000u;
      NtfsDecrementCloseCounts(a1, *v21, 0LL, 1, 0, 0, &v18);
      *v21 = 0LL;
      if ( v18 || v21[1] )
      {
        if ( v18 )
          v9 = 0;
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)&v15[1] + 4LL) |= 0x20000u;
        NtfsReleaseFcbEx(a1, *(__int64 *)&v15[1], 0);
        v9 = 0;
        *(_QWORD *)&v15[1] = 0LL;
        if ( !a4 )
        {
          NtfsAcquireExclusiveScbEx(a1, v31, 0);
          v12 = 1;
          if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
            v10 = 1;
          v28 = TxfFlushAndInvalidateExistingStructures(a1, v31, &NtfsTopsName, 0, (__int64 *)&v15[1]);
          if ( *(_QWORD *)&v15[1] )
          {
            NtfsReleaseFcbEx(a1, *(__int64 *)&v15[1], 0);
            v9 = 0;
          }
        }
      }
    }
    if ( v21[1] )
    {
      v26 = 0;
      *(_QWORD *)&v15[1] = *(_QWORD *)(v21[1] + 176);
      if ( !v9 )
        NtfsAcquireExclusiveFcb(a1, *(__int64 *)&v15[1], 0LL, 0);
      if ( !v25 )
      {
        NtfsConditionallyFixupQuota(a1, *(__int64 *)&v15[1]);
        if ( *(_DWORD *)(a1 + 24) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          NtfsReleaseQuotaControlIfOwned(a1);
        }
      }
      *(_DWORD *)(*(_QWORD *)&v15[1] + 4LL) &= ~0x20000u;
      NtfsDecrementCloseCounts(a1, v21[1], 0LL, 1, 0, 0, &v26);
      v21[1] = 0LL;
      if ( v26 )
      {
        v9 = 0;
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)&v15[1] + 4LL) |= 0x20000u;
        NtfsReleaseFcbEx(a1, *(__int64 *)&v15[1], 0);
        v9 = 0;
        *(_QWORD *)&v15[1] = 0LL;
        if ( !a4 )
        {
          if ( !v12 )
          {
            NtfsAcquireExclusiveScbEx(a1, v31, 0);
            v12 = 1;
            if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
              v10 = 1;
          }
          v28 = TxfFlushAndInvalidateExistingStructures(a1, v31, &NtfsTopsName, 0, (__int64 *)&v15[1]);
          if ( *(_QWORD *)&v15[1] )
          {
            NtfsReleaseFcbEx(a1, *(__int64 *)&v15[1], 0);
            v9 = 0;
          }
        }
      }
    }
    if ( *(_QWORD *)(a2 + 96) )
    {
      v27[0] = 0;
      if ( !v10 )
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 96), 0);
      v35 = a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL);
      NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 96), 0LL, v35, 0, 0, v27);
      if ( !v27[0] )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), 0);
      v10 = 0;
      *(_QWORD *)(a2 + 96) = 0LL;
      if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
        v12 = 0;
    }
    TxfClearRmState(a2, SHIBYTE(v15[0]), a5);
    v56 = a2 + 132;
    v33 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 0, 3);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFDFFFFFF);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6336LL));
    if ( !--*(_DWORD *)(*(_QWORD *)(a2 + 16) + 6512LL) )
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 16) + 6520LL), 0, 0);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6336LL));
    if ( HIBYTE(v15[0]) )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
      {
        v42 = 0;
      }
      else
      {
        if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
          v38 = McTemplateU0spj_EtwWriteTransfer(
                  (__int64)&NtfsLog_Context,
                  &txfcallbacks_c31195,
                  "TxfShutdownRm",
                  a2,
                  a2 + 672);
        else
          v38 = 0;
        v42 = v38;
      }
      TxfQueueRmRestartWorkItem(*(_QWORD *)(a2 + 16), a2, 0);
    }
    NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
  }
LABEL_199:
  if ( v12 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v31 + 176), 0);
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
      v10 = 0;
  }
  if ( v9 && *(_QWORD *)&v15[1] )
  {
    if ( (*(_DWORD *)(*(_QWORD *)&v15[1] + 4LL) & 0x20000) == 0 && (*(_DWORD *)(*(_QWORD *)&v15[1] + 4LL) & 1) == 0 )
      *(_DWORD *)(*(_QWORD *)&v15[1] + 4LL) |= 0x20000u;
    NtfsReleaseFcbEx(a1, *(__int64 *)&v15[1], 0);
  }
  if ( v10 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), 0);
  if ( LOBYTE(v15[0]) )
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  if ( v13 )
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  if ( v19 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL));
  if ( !v20 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  return v28;
}
