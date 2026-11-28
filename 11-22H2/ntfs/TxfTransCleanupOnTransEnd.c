/*
 * XREFs of TxfTransCleanupOnTransEnd @ 0x1C017E29C
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C017DA0C (TxfTransMgrPrepareCommit.c)
 *     TxfShutdownRm @ 0x1C01C3DD4 (TxfShutdownRm.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02832F0 (TxfTransMgrRebuildIsolation.c)
 *     TxfTransDoNextRedo @ 0x1C02973D8 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C0299158 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1C002D8E0 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C002DDA0 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0033D3C (TxfQueueDelayedRmWorkItem.c)
 *     TxfReleaseTempTxLock @ 0x1C006A0CC (TxfReleaseTempTxLock.c)
 *     TxfDereferenceTxfFcb @ 0x1C017E83C (TxfDereferenceTxfFcb.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C017E8F4 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfDereferenceTxfScb @ 0x1C017FCE0 (TxfDereferenceTxfScb.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C017FE18 (TxfDeleteIsoNamesForTransaction.c)
 *     TxfSortedArrayDeallocate @ 0x1C018032C (TxfSortedArrayDeallocate.c)
 *     TxfCloseHandlesForTransaction @ 0x1C0180360 (TxfCloseHandlesForTransaction.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01803A8 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfPostDeletedLinks @ 0x1C0181C24 (TxfPostDeletedLinks.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C01AD8C4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C0278DCC (TxfDereferenceTxfQuotaControlBlock.c)
 */

void __fastcall TxfTransCleanupOnTransEnd(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rbp
  unsigned int v6; // r14d
  int v7; // r15d
  void *v10; // rcx
  unsigned int i; // ebx
  volatile signed __int32 *v12; // rcx
  __int64 **v13; // r12
  __int64 **j; // rbx
  _QWORD *v15; // rsi
  __int64 v16; // rbx
  unsigned int k; // ebx
  __int64 v18; // rcx
  __int64 *v19; // rbx
  __int64 v20; // r14
  int v21; // r15d
  __int64 *v22; // r13
  _DWORD *v23; // rax
  _QWORD *v24; // rdx
  void *v25; // rcx
  __int64 v26; // rsi
  __int64 v27; // r13
  __int64 v28; // r14
  int v29; // eax
  int v30; // ecx
  __int64 m; // rbx
  __int64 v32; // rbx
  __int64 v33; // rax
  int v34; // edx
  __int64 v35; // rax
  __int64 v36; // rsi
  __int64 *v37; // rax
  __int64 **v38; // rcx
  __int64 v39; // rcx
  _QWORD **v40; // rbx
  _QWORD *v41; // rdx
  signed __int64 v42; // r8
  int v43; // r8d
  _QWORD **v44; // rdi
  struct _FAST_MUTEX *v45; // rcx
  __int64 v46; // rbx
  __int64 v47; // r8
  _QWORD *v48; // rbx
  __int64 v49; // rcx
  _QWORD *v50; // rax
  void *v51; // r15
  __int64 v52; // rdx
  __int64 v53; // rdx
  void *v54; // rbx
  __int64 v55; // rcx
  _QWORD *v56; // rax
  _QWORD *v57; // rbx
  _QWORD *v58; // rax
  void *v59; // rcx
  __int64 v60; // [rsp+20h] [rbp-68h]
  __int64 v61; // [rsp+28h] [rbp-60h]
  __int64 v62; // [rsp+30h] [rbp-58h]
  __int64 *v63; // [rsp+38h] [rbp-50h]
  __int64 *v65; // [rsp+98h] [rbp+10h]
  int v66; // [rsp+A0h] [rbp+18h]

  v66 = a3;
  v5 = *(_QWORD *)(a2 + 208);
  v6 = 0;
  v60 = 0LL;
  v61 = 0LL;
  v7 = a3;
  if ( (_DWORD)a3 || a4 )
    TxfTransCleanupTxfWriterInformation(a1, a2, 1LL);
  v10 = *(void **)(a2 + 400);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *(_QWORD *)(a2 + 400) = 0LL;
    *(_WORD *)(a2 + 412) = 0;
    *(_WORD *)(a2 + 408) = 0;
  }
  LOBYTE(a3) = 1;
  TxfCloseHandlesForTransaction(a1, a2, a3);
  for ( i = 0; i < *(_DWORD *)(a2 + 168); ++i )
  {
    v12 = *(volatile signed __int32 **)(*(_QWORD *)(a2 + 160) + 8LL * i);
    if ( _InterlockedExchangeAdd(v12 + 32, 0xFFFFFFFF) == 1 )
      TxfDereferenceTxfFcb((PVOID)v12);
  }
  TxfSortedArrayDeallocate(a2 + 160);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 96LL));
  v13 = (__int64 **)(a2 + 192);
  for ( j = *(__int64 ***)(a2 + 192); j != v13; j = (__int64 **)*j )
    ExAcquireResourceExclusiveLite((PERESOURCE)j[8], 1u);
  v15 = (_QWORD *)(a2 + 144);
  qsort(
    *(void **)(a2 + 144),
    *(unsigned int *)(a2 + 152),
    0x10uLL,
    (int (__cdecl *)(const void *, const void *))TxfCompareTxfScbPtrForDirNotify);
  if ( *(_DWORD *)(a2 + 152) )
  {
    do
    {
      v16 = *(_QWORD *)(*v15 + 16LL * v6);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v16 + 64) + 136LL), 1u);
      TxfDeleteIsoNamesForTransaction(a1, v16, a2);
      ++v6;
    }
    while ( v6 < *(_DWORD *)(a2 + 152) );
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 96LL));
  for ( k = 0; k < *(_DWORD *)(a2 + 152); ++k )
    TxfDereferenceTxfScb(*(PVOID *)(*v15 + 16LL * k));
  TxfSortedArrayDeallocate(a2 + 144);
  v19 = *v13;
  v65 = *v13;
  if ( *v13 != (__int64 *)v13 )
  {
    do
    {
      v20 = (__int64)(v19 - 9);
      v63 = v19;
      v21 = *((_DWORD *)v19 - 17);
      v22 = v19;
      v62 = v20;
      *(_DWORD *)(v20 + 20) = 0;
      *(_DWORD *)(v20 + 4) = v21 & 0xE9F80603;
      if ( v66 )
      {
        if ( (v21 & 0x280000) == 0x80000 )
        {
          *(_DWORD *)(v20 + 4) = v21 & 0xE9F00603;
          *(_QWORD *)(*(_QWORD *)(v20 + 48) + 48LL) = 0LL;
        }
      }
      else
      {
        v46 = v20 + 48;
        if ( (v21 & 0x100000) != 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)v46 + 56LL), 0);
          *(_OWORD *)(*(_QWORD *)v46 + 48LL) = 0LL;
        }
        if ( (*(_DWORD *)(v20 + 4) & 0x80000) != 0 )
          *(_QWORD *)(*(_QWORD *)v46 + 48LL) = 0LL;
        *(_DWORD *)(v20 + 4) &= 0xFFE7FFFF;
      }
      if ( *(_QWORD *)(v20 + 64) )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6392LL));
        while ( 1 )
        {
          v48 = *(_QWORD **)(v20 + 64);
          if ( !v48 )
            break;
          if ( *v48 )
          {
            LOBYTE(v47) = 1;
            *(_QWORD *)(*v48 + 16LL) -= v48[1];
            TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(v5 + 16), *v48, v47);
          }
          *(_QWORD *)(v20 + 64) = v48[2];
          ExFreeToPagedLookasideList(&TxfFcbQuotaInfoLookasideList, v48);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6392LL));
      }
      v23 = *(_DWORD **)(v20 + 48);
      if ( v23 )
      {
        *v23 = 0;
        *(CLFS_LSN *)(*(_QWORD *)(v20 + 48) + 40LL) = CLFS_LSN_INVALID_EXT;
      }
      TxfDeleteSavedDeletedLinkList(v20);
      if ( (v21 & 8) != 0 )
      {
        v24 = *(_QWORD **)(v20 + 88);
        if ( !*((_WORD *)v24 + 38) )
        {
          v49 = *v24;
          if ( *(_QWORD **)(*v24 + 8LL) != v24 )
            goto LABEL_116;
          v50 = (_QWORD *)v24[1];
          if ( (_QWORD *)*v50 != v24 )
            goto LABEL_116;
          *v50 = v49;
          *(_QWORD *)(v49 + 8) = v50;
          ExFreeToPagedLookasideList(&TxfFcbInfoLookasideList, v24);
        }
      }
      v25 = *(void **)(v20 + 152);
      *(_DWORD *)(v20 + 148) = 0;
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 0);
        *(_QWORD *)(v20 + 152) = 0LL;
      }
      v26 = *(_QWORD *)(v20 + 32);
      if ( v26 )
      {
        v27 = v60;
        v28 = v61;
        do
        {
          v29 = *(_DWORD *)(v26 + 24);
          if ( (v29 & 0x4000) == 0 )
            *(_DWORD *)(v26 + 36) = 0;
          v30 = v66;
          if ( (v29 & 2) != 0 || !v66 && !a4 && (v21 & 0x100) == 0 && *(_DWORD *)(v26 + 4) == 128 && (v29 & 1) != 0 )
            *(_DWORD *)(v26 + 24) = v29 & 0xFFFFFFF9 | 4;
          for ( m = *(_QWORD *)(v26 + 56); m; m = *(_QWORD *)(m + 32) )
          {
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFFEB);
            if ( (*(_DWORD *)(m + 8) & 2) == 0 )
              break;
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFFFD);
            _InterlockedOr((volatile signed __int32 *)(m + 8), 1u);
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFF7F);
            if ( !v30 )
              _InterlockedOr((volatile signed __int32 *)(m + 8), 0x40u);
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFBFF);
            _InterlockedOr((volatile signed __int32 *)(m + 8), 0x200u);
            *(_QWORD *)(m + 280) = *(_QWORD *)(a2 + 40);
            if ( !v30 )
            {
              ExAcquireFastMutex(*(PFAST_MUTEX *)(m + 256));
              _InterlockedOr((volatile signed __int32 *)(m + 8), 0x800u);
              ExReleaseFastMutex(*(PFAST_MUTEX *)(m + 256));
              v30 = v66;
            }
            if ( !*(_WORD *)(m + 304) )
            {
              if ( v30 && _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 132), 4, 4) == 2 )
                ++*(_DWORD *)(v26 + 40);
              *(_QWORD *)(m + 64) = v27;
              v27 = m;
              *(_QWORD *)(m + 72) = *(_QWORD *)(v26 + 56);
              if ( !v28 )
                v28 = m;
              break;
            }
            _InterlockedDecrement((volatile signed __int32 *)(m + 4));
            _InterlockedOr((volatile signed __int32 *)(m + 8), 0x2000u);
          }
          v32 = *(_QWORD *)(v26 + 72);
          if ( v30 )
          {
            v33 = *(_QWORD *)(v26 + 112);
            if ( v33 )
            {
              if ( *(_QWORD *)(*(_QWORD *)v33 + 16LL) )
                *(_DWORD *)(v26 + 24) |= 0x1000u;
            }
          }
          v34 = *(_DWORD *)(v26 + 24);
          *(_DWORD *)(v26 + 24) = v34 & 0xFFFFF246;
          if ( (v34 & 0x100) != 0 )
            TxfDereferenceTxfScb((PVOID)v26);
          v26 = v32;
        }
        while ( v32 );
        v61 = v28;
        v13 = (__int64 **)(a2 + 192);
        v20 = v62;
        v60 = v27;
        v22 = v63;
      }
      v35 = *(_QWORD *)(v20 + 48);
      if ( v35 )
      {
        v36 = *(_QWORD *)(v35 + 8);
        if ( v36 )
        {
          v51 = *(void **)(v35 + 16);
          *(_QWORD *)(v35 + 16) = 0LL;
          *(_QWORD *)(*(_QWORD *)(v20 + 48) + 8LL) = 0LL;
          do
          {
            v52 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 320) + 48LL) + 32LL);
            if ( v52 )
              *(_QWORD *)(v52 + 16) = *(_QWORD *)(a2 + 40);
            v53 = *(_QWORD *)(*(_QWORD *)(v36 + 320) + 48LL);
            v36 = *(_QWORD *)(v53 + 8);
            v54 = *(void **)(v53 + 16);
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            ObDereferenceObjectDeferDelete(v51);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v51 = v54;
          }
          while ( v36 );
          v13 = (__int64 **)(a2 + 192);
        }
      }
      *(_DWORD *)(v20 + 4) &= ~1u;
      *(_QWORD *)(v20 + 24) = 0LL;
      v37 = (__int64 *)*v65;
      v19 = v37;
      v65 = (__int64 *)*v65;
      if ( (__int64 *)v37[1] != v22 || (v38 = (__int64 **)v22[1], *v38 != v22) )
LABEL_116:
        __fastfail(3u);
      *v38 = v37;
      v37[1] = (__int64)v38;
      v22[1] = (__int64)v22;
      *v22 = (__int64)v22;
      TxfDereferenceTxfFcb((PVOID)v20);
    }
    while ( v19 != (__int64 *)v13 );
    v7 = v66;
  }
  *(_DWORD *)(a2 + 372) = 0;
  TxfRemoveViewIndexEntriesForTransaction(v18, *(_QWORD *)(v5 + 16) + 5944LL, a2);
  TxfRemoveViewIndexEntriesForTransaction(v39, *(_QWORD *)(v5 + 16) + 6048LL, a2);
  if ( *(_QWORD *)(a2 + 336) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  v40 = (_QWORD **)(a2 + 320);
  while ( 1 )
  {
    v41 = *v40;
    if ( *v40 == v40 )
      break;
    v55 = *v41;
    if ( *(_QWORD **)(*v41 + 8LL) != v41 )
      goto LABEL_116;
    v56 = (_QWORD *)v41[1];
    if ( (_QWORD *)*v56 != v41 )
      goto LABEL_116;
    *v56 = v55;
    *(_QWORD *)(v55 + 8) = v56;
    ExFreeToPagedLookasideList(&TxfSavepointLookasideList, v41 - 4);
  }
  if ( v7 || (v43 = a4) != 0 )
  {
    v42 = *(_QWORD *)(a2 + 360);
    if ( v42 > 0 )
      TxfReleaseSpaceForAbortPriv(*(_QWORD *)(a2 + 208), a2, v42);
    v43 = a4;
  }
  v44 = (_QWORD **)(a2 + 176);
  if ( *v44 != v44 )
  {
    if ( v43 )
    {
      while ( 1 )
      {
        v57 = *v44;
        if ( *v44 == v44 )
          break;
        if ( (_QWORD **)v57[1] != v44 )
          goto LABEL_116;
        v58 = (_QWORD *)*v57;
        if ( *(_QWORD **)(*v57 + 8LL) != v57 )
          goto LABEL_116;
        *v44 = v58;
        v58[1] = v44;
        v59 = (void *)v57[4];
        if ( v59 )
          TxfDereferenceTxfFcb(v59);
        ExFreeToPagedLookasideList(&TxfDeletedLinkLookasideList, v57);
      }
    }
    else
    {
      TxfPostDeletedLinks(v5, v44);
    }
  }
  if ( v60 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 800LL));
    *(_QWORD *)(v61 + 64) = *(_QWORD *)(v5 + 704);
    v45 = (struct _FAST_MUTEX *)(*(_QWORD *)(v5 + 24) + 800LL);
    *(_QWORD *)(v5 + 704) = v60;
    ExReleaseFastMutexUnsafe(v45);
    if ( a5 )
    {
      TxfProcessTxfVscbDereferencesForEOT(v5);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(v5 + 136), 0x80u);
      TxfQueueDelayedRmWorkItem(v5);
    }
  }
}
