/*
 * XREFs of TxfTransCleanupOnTransEnd
 * Callers:
 *     TxfShutdownRm
 *     TxfTransDoNextRedo
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 * Callees:
 *     NtfsPurgeFileRecordCache
 *     TxfCloseHandlesForTransaction
 *     TxfDeleteIsoNamesForTransaction
 *     TxfDeleteSavedDeletedLinkList
 *     TxfDereferenceTxfFcb
 *     TxfDereferenceTxfQuotaControlBlock
 *     TxfDereferenceTxfScb
 *     TxfPostDeletedLinks
 *     TxfProcessTxfVscbDereferencesForEOT
 *     TxfQueueDelayedRmWorkItem
 *     TxfReleaseSpaceForAbortPriv
 *     TxfReleaseTempTxLock
 *     TxfRemoveViewIndexEntriesForTransaction
 *     TxfSortedArrayDeallocate
 *     TxfTransCleanupTxfWriterInformation
 */

void __fastcall TxfTransCleanupOnTransEnd(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 v5; // rbp
  unsigned int v6; // r14d
  int v7; // r15d
  void *v10; // rcx
  unsigned int i; // ebx
  __int64 v12; // rcx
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
  const CLFS_LSN **v44; // rdi
  _FAST_MUTEX *v45; // rcx
  __int64 v46; // rbx
  __int64 *v47; // rbx
  __int64 v48; // rcx
  _QWORD *v49; // rax
  void *v50; // r15
  __int64 v51; // rdx
  __int64 v52; // rdx
  void *v53; // rbx
  __int64 v54; // rcx
  _QWORD *v55; // rax
  CLFS_LSN *v56; // rbx
  const CLFS_LSN *Internal; // rax
  _QWORD *v58; // rcx
  __int64 v59; // [rsp+20h] [rbp-68h]
  __int64 v60; // [rsp+28h] [rbp-60h]
  __int64 v61; // [rsp+30h] [rbp-58h]
  __int64 *v62; // [rsp+38h] [rbp-50h]
  __int64 *v64; // [rsp+98h] [rbp+10h]

  v5 = *(_QWORD *)(a2 + 208);
  v6 = 0;
  v59 = 0LL;
  v60 = 0LL;
  v7 = a3;
  if ( a3 || a4 )
  {
    TxfTransCleanupTxfWriterInformation(a1, a2, 1);
  }
  v10 = *(void **)(a2 + 400);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *(_QWORD *)(a2 + 400) = 0LL;
    *(_WORD *)(a2 + 412) = 0;
    *(_WORD *)(a2 + 408) = 0;
  }
  TxfCloseHandlesForTransaction(a1, a2, 1);
  for ( i = 0; i < *(_DWORD *)(a2 + 168); ++i )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(a2 + 160) + 8LL * i);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 128), 0xFFFFFFFF) == 1 )
    {
      TxfDereferenceTxfFcb((_QWORD *)v12, 0);
    }
  }
  TxfSortedArrayDeallocate((void **)(a2 + 160));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 96LL));
  v13 = (__int64 **)(a2 + 192);
  for ( j = *(__int64 ***)(a2 + 192); j != v13; j = (__int64 **)*j )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)j[8], 1u);
  }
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
  {
    TxfDereferenceTxfScb(*(_QWORD **)(*v15 + 16LL * k), 1);
  }
  TxfSortedArrayDeallocate((void **)(a2 + 144));
  v19 = *v13;
  v64 = *v13;
  if ( *v13 != (__int64 *)v13 )
  {
    do
    {
      v20 = (__int64)(v19 - 9);
      v62 = v19;
      v21 = *((_DWORD *)v19 - 17);
      v22 = v19;
      v61 = v20;
      *(_DWORD *)(v20 + 20) = 0;
      *(_DWORD *)(v20 + 4) = v21 & 0xE9F80603;
      if ( a3 )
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
        {
          *(_QWORD *)(*(_QWORD *)v46 + 48LL) = 0LL;
        }
        *(_DWORD *)(v20 + 4) &= 0xFFE7FFFF;
      }
      if ( *(_QWORD *)(v20 + 64) )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6392LL));
        while ( 1 )
        {
          v47 = *(__int64 **)(v20 + 64);
          if ( !v47 )
          {
            break;
          }
          if ( *v47 )
          {
            *(_QWORD *)(*v47 + 16) -= v47[1];
            TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(v5 + 16), *v47, 1);
          }
          *(_QWORD *)(v20 + 64) = v47[2];
          ExFreeToPagedLookasideList(&TxfFcbQuotaInfoLookasideList, v47);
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
          v48 = *v24;
          if ( *(_QWORD **)(*v24 + 8LL) != v24 )
          {
            goto LABEL_116;
          }
          v49 = (_QWORD *)v24[1];
          if ( (_QWORD *)*v49 != v24 )
          {
            goto LABEL_116;
          }
          *v49 = v48;
          *(_QWORD *)(v48 + 8) = v49;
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
        v27 = v59;
        v28 = v60;
        do
        {
          v29 = *(_DWORD *)(v26 + 24);
          if ( (v29 & 0x4000) == 0 )
          {
            *(_DWORD *)(v26 + 36) = 0;
          }
          v30 = a3;
          if ( (v29 & 2) != 0 || !a3 && !a4 && (v21 & 0x100) == 0 && *(_DWORD *)(v26 + 4) == 128 && (v29 & 1) != 0 )
          {
            *(_DWORD *)(v26 + 24) = v29 & 0xFFFFFFF9 | 4;
          }
          for ( m = *(_QWORD *)(v26 + 56); m; m = *(_QWORD *)(m + 32) )
          {
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFFEB);
            if ( (*(_DWORD *)(m + 8) & 2) == 0 )
            {
              break;
            }
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFFFD);
            _InterlockedOr((volatile signed __int32 *)(m + 8), 1u);
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFF7F);
            if ( !v30 )
            {
              _InterlockedOr((volatile signed __int32 *)(m + 8), 0x40u);
            }
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFBFF);
            _InterlockedOr((volatile signed __int32 *)(m + 8), 0x200u);
            *(_QWORD *)(m + 280) = *(_QWORD *)(a2 + 40);
            if ( !v30 )
            {
              ExAcquireFastMutex(*(PFAST_MUTEX *)(m + 256));
              _InterlockedOr((volatile signed __int32 *)(m + 8), 0x800u);
              ExReleaseFastMutex(*(PFAST_MUTEX *)(m + 256));
              v30 = a3;
            }
            if ( !*(_WORD *)(m + 304) )
            {
              if ( v30 && _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 132), 4, 4) == 2 )
              {
                ++*(_DWORD *)(v26 + 40);
              }
              *(_QWORD *)(m + 64) = v27;
              v27 = m;
              *(_QWORD *)(m + 72) = *(_QWORD *)(v26 + 56);
              if ( !v28 )
              {
                v28 = m;
              }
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
              {
                *(_DWORD *)(v26 + 24) |= 0x1000u;
              }
            }
          }
          v34 = *(_DWORD *)(v26 + 24);
          *(_DWORD *)(v26 + 24) = v34 & 0xFFFFF246;
          if ( (v34 & 0x100) != 0 )
          {
            TxfDereferenceTxfScb((_QWORD *)v26, 0);
          }
          v26 = v32;
        }
        while ( v32 );
        v60 = v28;
        v13 = (__int64 **)(a2 + 192);
        v20 = v61;
        v59 = v27;
        v22 = v62;
      }
      v35 = *(_QWORD *)(v20 + 48);
      if ( v35 )
      {
        v36 = *(_QWORD *)(v35 + 8);
        if ( v36 )
        {
          v50 = *(void **)(v35 + 16);
          *(_QWORD *)(v35 + 16) = 0LL;
          *(_QWORD *)(*(_QWORD *)(v20 + 48) + 8LL) = 0LL;
          do
          {
            v51 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 328) + 48LL) + 32LL);
            if ( v51 )
            {
              *(_QWORD *)(v51 + 16) = *(_QWORD *)(a2 + 40);
            }
            v52 = *(_QWORD *)(*(_QWORD *)(v36 + 328) + 48LL);
            v36 = *(_QWORD *)(v52 + 8);
            v53 = *(void **)(v52 + 16);
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            ObDereferenceObjectDeferDelete(v50);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v50 = v53;
          }
          while ( v36 );
          v13 = (__int64 **)(a2 + 192);
        }
      }
      *(_DWORD *)(v20 + 4) &= ~1u;
      *(_QWORD *)(v20 + 24) = 0LL;
      v37 = (__int64 *)*v64;
      v19 = v37;
      v64 = (__int64 *)*v64;
      if ( (__int64 *)v37[1] != v22 || (v38 = (__int64 **)v22[1], *v38 != v22) )
      {
LABEL_116:
        __fastfail(3u);
      }
      *v38 = v37;
      v37[1] = (__int64)v38;
      v22[1] = (__int64)v22;
      *v22 = (__int64)v22;
      TxfDereferenceTxfFcb((_QWORD *)v20, 1);
    }
    while ( v19 != (__int64 *)v13 );
    v7 = a3;
  }
  *(_DWORD *)(a2 + 372) = 0;
  TxfRemoveViewIndexEntriesForTransaction(v18, *(_QWORD *)(v5 + 16) + 5944LL, a2);
  TxfRemoveViewIndexEntriesForTransaction(v39, *(_QWORD *)(v5 + 16) + 6048LL, a2);
  if ( *(_QWORD *)(a2 + 336) )
  {
    TxfReleaseTempTxLock((_QWORD **)(a2 + 336));
  }
  if ( *(_QWORD *)(a2 + 344) )
  {
    TxfReleaseTempTxLock((_QWORD **)(a2 + 344));
  }
  v40 = (_QWORD **)(a2 + 320);
  while ( 1 )
  {
    v41 = *v40;
    if ( *v40 == v40 )
    {
      break;
    }
    v54 = *v41;
    if ( *(_QWORD **)(*v41 + 8LL) != v41 )
    {
      goto LABEL_116;
    }
    v55 = (_QWORD *)v41[1];
    if ( (_QWORD *)*v55 != v41 )
    {
      goto LABEL_116;
    }
    *v55 = v54;
    *(_QWORD *)(v54 + 8) = v55;
    ExFreeToPagedLookasideList(&TxfSavepointLookasideList, v41 - 4);
  }
  if ( v7 || (v43 = a4) != 0 )
  {
    v42 = *(_QWORD *)(a2 + 360);
    if ( v42 > 0 )
    {
      TxfReleaseSpaceForAbortPriv(*(_QWORD *)(a2 + 208), a2, v42);
    }
    v43 = a4;
  }
  v44 = (const CLFS_LSN **)(a2 + 176);
  if ( *v44 != (const CLFS_LSN *)v44 )
  {
    if ( v43 )
    {
      while ( 1 )
      {
        v56 = (CLFS_LSN *)*v44;
        if ( *v44 == (const CLFS_LSN *)v44 )
        {
          break;
        }
        if ( (const CLFS_LSN **)v56[1].Internal != v44 )
        {
          goto LABEL_116;
        }
        Internal = (const CLFS_LSN *)v56->Internal;
        if ( *(CLFS_LSN **)(v56->Internal + 8) != v56 )
        {
          goto LABEL_116;
        }
        *v44 = Internal;
        Internal[1].Internal = (ULONGLONG)v44;
        v58 = (_QWORD *)v56[4].Internal;
        if ( v58 )
        {
          TxfDereferenceTxfFcb(v58, 0);
        }
        ExFreeToPagedLookasideList(&TxfDeletedLinkLookasideList, v56);
      }
    }
    else
    {
      TxfPostDeletedLinks(v5, v44);
    }
  }
  if ( v59 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 800LL));
    *(_QWORD *)(v60 + 64) = *(_QWORD *)(v5 + 704);
    v45 = (_FAST_MUTEX *)(*(_QWORD *)(v5 + 24) + 800LL);
    *(_QWORD *)(v5 + 704) = v59;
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
