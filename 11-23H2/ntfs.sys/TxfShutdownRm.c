/*
 * XREFs of TxfShutdownRm
 * Callers:
 *     TxfAsynchronousRmShutdown
 *     TxfFsctl
 *     TxfInitializeVolume
 *     TxfShutdownVolume
 *     TxfStartRm
 * Callees:
 *     McTemplateU0spj_EtwWriteTransfer
 *     McTemplateU0sspjs_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsConditionallyFixupQuota
 *     NtfsDecrementCloseCounts
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseQuotaControlIfOwned
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfActOnAllDirtyFilesInRm
 *     TxfClearRmState
 *     TxfCloseInternalTxfDirectory
 *     TxfComputeTargetLsnsForCheckpoint
 *     TxfDeleteLinks
 *     TxfDereferenceTransaction
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFreeAllTopsVersionsOnShutdown
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint
 *     TxfMarkRmForShutdown
 *     TxfNukeTxfReadOnlyFOCount
 *     TxfProcessDeferredAbortQueue
 *     TxfProcessTxfVscbDereferencesForEOT
 *     TxfQueueRmRestartWorkItem
 *     TxfRemoveTransactionFromList
 *     TxfThawTrans
 *     TxfTransCleanupOnTransEnd
 *     TxfTransFreeze
 *     TxfTransMgrCheckpoint
 *     TxfWaitForEnlistmentCompletion
 */

__int64 __fastcall TxfShutdownRm(__int64 a1, __int64 a2, char a3, char a4, char a5, _BYTE *a6)
{
  __int64 v6; // rax
  char v8; // [rsp+50h] [rbp-118h]
  char v9; // [rsp+51h] [rbp-117h]
  char v10; // [rsp+52h] [rbp-116h]
  char v11; // [rsp+53h] [rbp-115h]
  char v12; // [rsp+54h] [rbp-114h] BYREF
  char v13; // [rsp+55h] [rbp-113h]
  _WORD v14[5]; // [rsp+56h] [rbp-112h] BYREF
  __int64 v15; // [rsp+60h] [rbp-108h]
  char v16; // [rsp+68h] [rbp-100h] BYREF
  char v17; // [rsp+69h] [rbp-FFh] BYREF
  char v18; // [rsp+6Ah] [rbp-FEh]
  bool v19; // [rsp+6Bh] [rbp-FDh]
  __int64 *v20; // [rsp+70h] [rbp-F8h]
  bool v21; // [rsp+78h] [rbp-F0h]
  bool v22; // [rsp+79h] [rbp-EFh]
  char v24; // [rsp+7Bh] [rbp-EDh]
  char v25; // [rsp+7Ch] [rbp-ECh] BYREF
  char v26[3]; // [rsp+7Dh] [rbp-EBh] BYREF
  unsigned int v27; // [rsp+80h] [rbp-E8h]
  signed __int32 v28; // [rsp+88h] [rbp-E0h]
  signed __int64 v29; // [rsp+90h] [rbp-D8h]
  __int64 v30; // [rsp+98h] [rbp-D0h]
  char v31; // [rsp+A0h] [rbp-C8h]
  signed __int32 v32; // [rsp+A4h] [rbp-C4h]
  signed __int64 v33; // [rsp+A8h] [rbp-C0h]
  BOOL v34; // [rsp+B0h] [rbp-B8h]
  int v35; // [rsp+B4h] [rbp-B4h]
  NTSTATUS v36; // [rsp+B8h] [rbp-B0h]
  NTSTATUS v37; // [rsp+BCh] [rbp-ACh]
  CLFS_LSN v38; // [rsp+C0h] [rbp-A8h] BYREF
  signed __int64 v39; // [rsp+C8h] [rbp-A0h]
  NTSTATUS v40; // [rsp+D0h] [rbp-98h]
  NTSTATUS v41; // [rsp+D4h] [rbp-94h]
  HANDLE Handle; // [rsp+D8h] [rbp-90h]
  CLFS_LSN plsn; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v44; // [rsp+E8h] [rbp-80h]
  const char *v45; // [rsp+F0h] [rbp-78h]
  const char *v46; // [rsp+F8h] [rbp-70h]
  __int64 v47; // [rsp+100h] [rbp-68h]
  __int64 v48; // [rsp+108h] [rbp-60h] BYREF
  __int64 v49; // [rsp+110h] [rbp-58h]
  volatile signed __int64 *v50; // [rsp+118h] [rbp-50h]
  volatile signed __int64 *v51; // [rsp+120h] [rbp-48h]
  __int64 v52; // [rsp+128h] [rbp-40h]
  __int64 v53; // [rsp+130h] [rbp-38h]
  CLFS_LSN *p_plsn; // [rsp+138h] [rbp-30h]
  __int64 v55; // [rsp+140h] [rbp-28h]
  __int64 v56; // [rsp+148h] [rbp-20h]
  __int64 v57; // [rsp+150h] [rbp-18h]

  v27 = 0;
  v32 = 0;
  v56 = 0LL;
  v12 = 0;
  v18 = 0;
  v9 = 0;
  v11 = 0;
  v19 = 0;
  v8 = 0;
  v20 = (__int64 *)(a2 + 280);
  v15 = 0LL;
  v48 = 0LL;
  v30 = 0LL;
  v24 = 0;
  v38.Internal = CLFS_LSN_INVALID_EXT.Internal;
  plsn.Internal = CLFS_LSN_INVALID_EXT.Internal;
  memset(v14, 0, sizeof(v14));
  v13 = 1;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2651326LL);
  }
  if ( a6 )
  {
    *a6 = 0;
  }
  v21 = (*(_DWORD *)(a1 + 4) & 0x200) != 0;
  v19 = v21;
  if ( a3 || TxfMarkRmForShutdown(a2) || (*(_DWORD *)(a2 + 136) & 0x8000) != 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL), 1u);
    v18 = 1;
    if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    {
      v44 = a2 + 132;
      v32 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4);
      v28 = v32;
      if ( v32 )
      {
        if ( v28 != 1 && v28 != 2 )
        {
          if ( v28 != 3 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x287521u);
            }
            v27 = -1073741823;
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
      {
        goto LABEL_199;
      }
    }
LABEL_20:
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x2000000u);
    v31 = NtfsAcquireSharedVcb(a1, *(_QWORD *)(a2 + 16), 0);
    if ( a4
      || (*(_DWORD *)(a2 + 128) & 2) != 0
      || (*(_DWORD *)(a2 + 136) & 0x8000) != 0
      || (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 4LL) & 0x8000823) != 1 )
    {
      a4 = 1;
      v13 = 0;
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
    }
    v22 = (*(_DWORD *)(a2 + 136) & 0x80000) != 0;
    HIBYTE(v14[0]) = v22;
    NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
    {
      v40 = 0;
    }
    else
    {
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
      {
        if ( a4 )
        {
          v45 = "DIRTY!";
        }
        else
        {
          v45 = "CLEAN.";
        }
        if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
        {
          v46 = "default";
        }
        else
        {
          v46 = "secondary";
        }
        v36 = McTemplateU0sspjs_EtwWriteTransfer(
                (__int64)&NtfsLog_Context,
                (__int64)&txfcallbacks_c30036,
                "TxfShutdownRm",
                v46,
                a2,
                a2 + 672,
                v45);
      }
      else
      {
        v36 = 0;
      }
      v40 = v36;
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
    {
      TxfProcessDeferredAbortQueue(a2, 0);
    }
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
      {
        v35 = 0;
      }
      else
      {
        v35 = 2;
      }
      TxfComputeTargetLsnsForCheckpoint(a2, v35, &v38, &plsn);
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      LOBYTE(v14[0]) = 1;
      v47 = a2 + 168;
      if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
      {
        v38.Internal = CLFS_LSN_INVALID_EXT.Internal;
        v13 = 1;
      }
      else
      {
        v13 = 0;
      }
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      LOBYTE(v14[0]) = 0;
    }
    if ( HIBYTE(v14[0]) )
    {
      KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1280LL));
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x4000u);
      *(_DWORD *)(a1 + 428) |= 0x100000u;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
    v12 = 1;
    v15 = *(_QWORD *)(a2 + 152);
    while ( v15 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL), 1u);
      ++*(_DWORD *)(v15 + 4);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
      v12 = 0;
      TxfTransFreeze(v15, 3);
      if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 && (*(_DWORD *)(v15 + 16) & 0x2000) == 0 )
      {
        if ( *(_QWORD *)(v15 + 232) )
        {
          if ( (*(_DWORD *)(v15 + 16) & 1) != 0 && a6 )
          {
            *a6 = 1;
          }
          v56 = *(_QWORD *)(v15 + 232);
        }
        else
        {
          if ( (*(_DWORD *)(v15 + 16) & 0x20000) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL), 1u);
            v16 = 1;
            if ( (*(_DWORD *)(v15 + 16) & 0x20000) != 0 )
            {
              TxfWaitForEnlistmentCompletion(a1, v15, &v16, a2 + 144, &v12);
            }
            if ( v16 )
            {
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL));
              v16 = 0;
            }
          }
          if ( a6 && (*(_DWORD *)(v15 + 16) & 0x4001) != 0 )
          {
            *a6 = 1;
          }
        }
      }
      if ( (*(_DWORD *)(v15 + 16) & 0x4000000) != 0 && *(_QWORD *)(a2 + 696) == v15 )
      {
        TxfDereferenceTransaction((__int64 *)(a2 + 696), 0);
      }
      if ( (*(_DWORD *)(v15 + 16) & 0x2000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v15 + 16), 0x100u);
        TxfTransCleanupOnTransEnd(a1, v15, 0, 1, 0);
        TxfRemoveTransactionFromList(v15);
      }
      if ( *(_QWORD *)(v15 + 248) )
      {
        Handle = 0LL;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        Handle = (HANDLE)_InterlockedExchange64((volatile __int64 *)(v15 + 248), 0LL);
        if ( Handle )
        {
          ZwClose(Handle);
        }
        *(_DWORD *)(a1 + 4) &= ~0x200u;
      }
      if ( *(_QWORD *)(v15 + 240) )
      {
        ObfDereferenceObject(*(PVOID *)(v15 + 240));
        *(_QWORD *)(v15 + 240) = 0LL;
      }
      if ( *(_QWORD *)(v15 + 232) )
      {
        ObfDereferenceObject(*(PVOID *)(v15 + 232));
        *(_QWORD *)(v15 + 232) = 0LL;
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL), 1u);
      TxfNukeTxfReadOnlyFOCount(v15);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL));
      TxfThawTrans(v15);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
      v12 = 1;
      v48 = v15;
      v15 = *(_QWORD *)(v15 + 104);
      TxfDereferenceTransaction(&v48, 0);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    v12 = 0;
    TxfProcessDeferredAbortQueue(a2, 0);
    if ( (*(_DWORD *)(a2 + 128) & 0x400) != 0 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6456LL));
      v6 = *(_QWORD *)(a2 + 16);
      v57 = *(unsigned int *)(v6 + 480) + 0x400000LL;
      *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6448LL) = *(_QWORD *)(v6 + 6448)
                                                 - (v57 >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL));
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6448LL) < *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8408LL) )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8408LL) = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6448LL);
      }
      v29 = 0LL;
      v33 = 0LL;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 16) + 304LL)
         - (*(_QWORD *)(*(_QWORD *)(a2 + 16) + 6448LL)
          + (*(__int64 *)(*(_QWORD *)(a2 + 16) + 328LL) >> 8)
          + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 328LL)) <= 0 )
      {
        v49 = 0LL;
      }
      else
      {
        v49 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 304LL)
            - (*(_QWORD *)(*(_QWORD *)(a2 + 16) + 6448LL)
             + (*(__int64 *)(*(_QWORD *)(a2 + 16) + 328LL) >> 8)
             + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 328LL));
      }
      v39 = v49;
      do
      {
        v29 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8424LL);
        v33 = v29;
        if ( v39 < v29 )
        {
          v50 = (volatile signed __int64 *)(*(_QWORD *)(a2 + 16) + 8424LL);
          v33 = _InterlockedCompareExchange64(v50, v39, v29);
        }
      }
      while ( v33 != v29 );
      do
      {
        v29 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8432LL);
        v33 = v29;
        if ( v39 > v29 )
        {
          v51 = (volatile signed __int64 *)(*(_QWORD *)(a2 + 16) + 8432LL);
          v33 = _InterlockedCompareExchange64(v51, v39, v29);
        }
      }
      while ( v33 != v29 );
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
    if ( !a4 && (*(_DWORD *)(a2 + 128) & 0x20000) != 0 && *v20 && v20[1] )
    {
      v27 = TxfActOnAllDirtyFilesInRm(a1, a2, 6, 0LL, 0LL, 0LL);
      if ( v13 )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
        v52 = a2 + 464;
        v38.Internal = _InterlockedCompareExchange64(
                         (volatile signed __int64 *)(a2 + 464),
                         NtfsLarge0.QuadPart,
                         NtfsLarge0.QuadPart);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      }
      if ( v13 )
      {
        v53 = (__int64)&v38;
      }
      else
      {
        v53 = 0LL;
      }
      if ( ClfsLsnInvalid(&plsn) )
      {
        p_plsn = 0LL;
      }
      else
      {
        p_plsn = &plsn;
      }
      v27 = TxfTransMgrCheckpoint(a1, a2, &v38, p_plsn, (CLFS_LSN *)v53, 0, (char *)v14, 1, 1, 0);
      if ( v27 )
      {
        a4 = 1;
        v13 = 0;
        _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
      }
    }
    TxfDeleteLinks(a2, 0, 1, 0);
    if ( a4 )
    {
      v27 = TxfActOnAllDirtyFilesInRm(a1, a2, 1, 0LL, 0LL, 0LL);
    }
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
    v10 = 1;
    if ( *(_QWORD *)(a2 + 80) )
    {
      if ( *(_QWORD *)(a2 + 72) )
      {
        *(_QWORD *)(a2 + 80) = 0LL;
        NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
        v10 = 0;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(*(HANDLE *)(a2 + 72));
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        *(_QWORD *)(a2 + 72) = 0LL;
      }
      else
      {
        TxfCloseInternalTxfDirectory((_QWORD *)a2);
      }
    }
    if ( v10 )
    {
      NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
    }
    if ( v20[4] )
    {
      ExFreePoolWithTag((PVOID)v20[4], 0);
      v20[4] = 0LL;
      *((_DWORD *)v20 + 6) = 0;
    }
    if ( v20[6] )
    {
      ExFreePoolWithTag((PVOID)v20[6], 0);
      v20[6] = 0LL;
      *((_DWORD *)v20 + 10) = 0;
    }
    if ( v20[8] )
    {
      ExFreePoolWithTag((PVOID)v20[8], 0);
      v20[8] = 0LL;
      *((_DWORD *)v20 + 14) = 0;
    }
    *((_DWORD *)v20 + 5) = 0;
    if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
    {
      v30 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6320LL);
    }
    else
    {
      v30 = *(_QWORD *)(a2 + 96);
    }
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(a2 + 16), 0);
    if ( *v20 )
    {
      v17 = 0;
      *(_QWORD *)&v14[1] = *(_QWORD *)(*v20 + 176);
      NtfsAcquireExclusiveFcb(a1, *(__int64 *)&v14[1], 0LL, 0);
      v8 = 1;
      NtfsConditionallyFixupQuota((_LIST_ENTRY *)a1, *(__int64 *)&v14[1]);
      v24 = 1;
      if ( *(_DWORD *)(a1 + 24) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1, *(_QWORD *)(*(_QWORD *)&v14[1] + 120LL), 0LL);
      }
      *(_DWORD *)(*(_QWORD *)&v14[1] + 4LL) &= ~0x20000u;
      NtfsDecrementCloseCounts(a1, *v20, 0LL, 1, 0, 0, &v17);
      *v20 = 0LL;
      if ( v17 || v20[1] )
      {
        if ( v17 )
        {
          v8 = 0;
        }
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)&v14[1] + 4LL) |= 0x20000u;
        NtfsReleaseFcbEx(a1, *(__int64 *)&v14[1], 0);
        v8 = 0;
        *(_QWORD *)&v14[1] = 0LL;
        if ( !a4 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v30, 0);
          v11 = 1;
          if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
          {
            v9 = 1;
          }
          v27 = TxfFlushAndInvalidateExistingStructures(a1, v30, &NtfsTopsName, 0, (__int64 *)&v14[1]);
          if ( *(_QWORD *)&v14[1] )
          {
            NtfsReleaseFcbEx(a1, *(__int64 *)&v14[1], 0);
            v8 = 0;
          }
        }
      }
    }
    if ( v20[1] )
    {
      v25 = 0;
      *(_QWORD *)&v14[1] = *(_QWORD *)(v20[1] + 176);
      if ( !v8 )
      {
        NtfsAcquireExclusiveFcb(a1, *(__int64 *)&v14[1], 0LL, 0);
      }
      if ( !v24 )
      {
        NtfsConditionallyFixupQuota((_LIST_ENTRY *)a1, *(__int64 *)&v14[1]);
        if ( *(_DWORD *)(a1 + 24) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          NtfsReleaseQuotaControlIfOwned(a1, *(_QWORD *)(*(_QWORD *)&v14[1] + 120LL), 0LL);
        }
      }
      *(_DWORD *)(*(_QWORD *)&v14[1] + 4LL) &= ~0x20000u;
      NtfsDecrementCloseCounts(a1, v20[1], 0LL, 1, 0, 0, &v25);
      v20[1] = 0LL;
      if ( v25 )
      {
        v8 = 0;
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)&v14[1] + 4LL) |= 0x20000u;
        NtfsReleaseFcbEx(a1, *(__int64 *)&v14[1], 0);
        v8 = 0;
        *(_QWORD *)&v14[1] = 0LL;
        if ( !a4 )
        {
          if ( !v11 )
          {
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v30, 0);
            v11 = 1;
            if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
            {
              v9 = 1;
            }
          }
          v27 = TxfFlushAndInvalidateExistingStructures(a1, v30, &NtfsTopsName, 0, (__int64 *)&v14[1]);
          if ( *(_QWORD *)&v14[1] )
          {
            NtfsReleaseFcbEx(a1, *(__int64 *)&v14[1], 0);
            v8 = 0;
          }
        }
      }
    }
    if ( *(_QWORD *)(a2 + 96) )
    {
      v26[0] = 0;
      if ( !v9 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 96), 0);
      }
      v34 = a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL);
      NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 96), 0LL, v34, 0, 0, v26);
      if ( !v26[0] )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), 0);
      }
      v9 = 0;
      *(_QWORD *)(a2 + 96) = 0LL;
      if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
      {
        v11 = 0;
      }
    }
    TxfClearRmState(a2, SHIBYTE(v14[0]), a5);
    v55 = a2 + 132;
    v32 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 0, 3);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFDFFFFFF);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6336LL));
    if ( !--*(_DWORD *)(*(_QWORD *)(a2 + 16) + 6512LL) )
    {
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 16) + 6520LL), 0, 0);
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6336LL));
    if ( HIBYTE(v14[0]) )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
      {
        v41 = 0;
      }
      else
      {
        if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
        {
          v37 = McTemplateU0spj_EtwWriteTransfer(
                  (__int64)&NtfsLog_Context,
                  &txfcallbacks_c31195,
                  "TxfShutdownRm",
                  a2,
                  a2 + 672);
        }
        else
        {
          v37 = 0;
        }
        v41 = v37;
      }
      TxfQueueRmRestartWorkItem(*(_QWORD *)(a2 + 16), a2, 0);
    }
    NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
  }
LABEL_199:
  if ( v11 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v30 + 176), 0);
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
    {
      v9 = 0;
    }
  }
  if ( v8 && *(_QWORD *)&v14[1] )
  {
    if ( (*(_DWORD *)(*(_QWORD *)&v14[1] + 4LL) & 0x20000) == 0 && (*(_DWORD *)(*(_QWORD *)&v14[1] + 4LL) & 1) == 0 )
    {
      *(_DWORD *)(*(_QWORD *)&v14[1] + 4LL) |= 0x20000u;
    }
    NtfsReleaseFcbEx(a1, *(__int64 *)&v14[1], 0);
  }
  if ( v9 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), 0);
  }
  if ( LOBYTE(v14[0]) )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  }
  if ( v12 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  }
  if ( v18 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL));
  }
  if ( !v19 )
  {
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  return v27;
}
