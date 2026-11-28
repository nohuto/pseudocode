/*
 * XREFs of TxfTransCleanupOnTransEnd @ 0x1C0174580
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C0173B00 (TxfTransMgrPrepareCommit.c)
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0275ECC (TxfTransMgrRebuildIsolation.c)
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C028B94C (TxfTransMgrAbort.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1C002FA48 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C002FC20 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0032E20 (TxfQueueDelayedRmWorkItem.c)
 *     TxfReleaseTempTxLock @ 0x1C0066DD8 (TxfReleaseTempTxLock.c)
 *     TxfDereferenceTxfFcb @ 0x1C0174B28 (TxfDereferenceTxfFcb.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C0174BD8 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfDereferenceTxfScb @ 0x1C0175D18 (TxfDereferenceTxfScb.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C0175E50 (TxfDeleteIsoNamesForTransaction.c)
 *     TxfSortedArrayDeallocate @ 0x1C0176374 (TxfSortedArrayDeallocate.c)
 *     TxfCloseHandlesForTransaction @ 0x1C01763A8 (TxfCloseHandlesForTransaction.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01763F0 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfPostDeletedLinks @ 0x1C01768FC (TxfPostDeletedLinks.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C01A5DF8 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C026B508 (TxfDereferenceTxfQuotaControlBlock.c)
 */

void __fastcall TxfTransCleanupOnTransEnd(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rsi
  unsigned int v6; // ebp
  int v7; // r15d
  void *v10; // rcx
  unsigned int i; // ebx
  volatile signed __int32 *v12; // rcx
  _QWORD **v13; // r12
  _QWORD *j; // rbx
  _QWORD *v15; // r14
  __int64 v16; // rbx
  unsigned int k; // ebx
  __int64 v18; // rcx
  _QWORD *v19; // r13
  _QWORD *v20; // r14
  _QWORD *v21; // r15
  int v22; // ebp
  unsigned int v23; // ecx
  __int64 v24; // rax
  _DWORD *v25; // rax
  _QWORD *v26; // rdx
  void *v27; // rcx
  __int64 v28; // rbp
  __int64 v29; // r14
  __int64 v30; // r13
  int v31; // eax
  int v32; // ecx
  __int64 m; // rbx
  __int64 v34; // rbx
  __int64 v35; // rax
  int v36; // edx
  __int64 v37; // rax
  __int64 v38; // rbp
  __int64 v39; // rax
  _QWORD *v40; // rcx
  __int64 v41; // rcx
  _QWORD **v42; // rbx
  _QWORD *v43; // rdx
  signed __int64 v44; // r8
  int v45; // r8d
  _QWORD **v46; // rdi
  struct _FAST_MUTEX *v47; // rcx
  __int64 v48; // r8
  _QWORD *v49; // rbx
  __int64 v50; // rcx
  _QWORD *v51; // rax
  void *v52; // r15
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rax
  void *v56; // rbx
  __int64 v57; // rcx
  _QWORD *v58; // rax
  _QWORD *v59; // rbx
  _QWORD *v60; // rax
  void *v61; // rcx
  __int64 v62; // [rsp+20h] [rbp-78h]
  __int64 v63; // [rsp+28h] [rbp-70h]
  _QWORD *v64; // [rsp+30h] [rbp-68h]
  _QWORD *v65; // [rsp+38h] [rbp-60h]
  _QWORD *v66; // [rsp+40h] [rbp-58h]
  __int16 v68; // [rsp+A8h] [rbp+10h]
  int v69; // [rsp+B0h] [rbp+18h]

  v69 = a3;
  v5 = *(_QWORD *)(a2 + 208);
  v6 = 0;
  v62 = 0LL;
  v63 = 0LL;
  v7 = a3;
  if ( (_DWORD)a3 || a4 )
    TxfTransCleanupTxfWriterInformation(a1);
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
  v13 = (_QWORD **)(a2 + 192);
  for ( j = *(_QWORD **)(a2 + 192); j != v13; j = (_QWORD *)*j )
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
  if ( *v13 != v13 )
  {
    do
    {
      v20 = v19 - 9;
      v64 = v19;
      *((_DWORD *)v20 + 5) = 0;
      v21 = v19;
      v22 = *((_DWORD *)v19 - 17);
      v23 = v22 & 0xE9F80603;
      v66 = v19 - 9;
      v68 = v22;
      *((_DWORD *)v20 + 1) = v22 & 0xE9F80603;
      if ( v69 )
      {
        if ( (v22 & 0x280000) == 0x80000 )
        {
          v24 = v20[6];
          *((_DWORD *)v20 + 1) = v22 & 0xE9F00603;
          *(_QWORD *)(v24 + 48) = 0LL;
        }
      }
      else
      {
        if ( (v22 & 0x100000) != 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(v20[6] + 56LL), 0);
          *(_OWORD *)(v20[6] + 48LL) = 0LL;
          v23 = *((_DWORD *)v20 + 1);
        }
        if ( (v23 & 0x80000) != 0 )
        {
          *(_QWORD *)(v20[6] + 48LL) = 0LL;
          v23 = *((_DWORD *)v19 - 17);
        }
        *((_DWORD *)v20 + 1) = v23 & 0xFFE7FFFF;
      }
      if ( v20[8] )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6376LL));
        while ( 1 )
        {
          v49 = (_QWORD *)v20[8];
          if ( !v49 )
            break;
          if ( *v49 )
          {
            LOBYTE(v48) = 1;
            *(_QWORD *)(*v49 + 16LL) -= v49[1];
            TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(v5 + 16), *v49, v48);
          }
          v20[8] = v49[2];
          ExFreeToNPagedLookasideList(&TxfFcbQuotaInfoLookasideList, v49);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6376LL));
      }
      v25 = (_DWORD *)v20[6];
      if ( v25 )
      {
        *v25 = 0;
        *(CLFS_LSN *)(v20[6] + 40LL) = CLFS_LSN_INVALID_EXT;
      }
      TxfDeleteSavedDeletedLinkList((__int64)(v19 - 9));
      if ( (v22 & 8) != 0 )
      {
        v26 = (_QWORD *)v20[11];
        if ( !*((_WORD *)v26 + 38) )
        {
          v50 = *v26;
          if ( *(_QWORD **)(*v26 + 8LL) != v26 )
            goto LABEL_116;
          v51 = (_QWORD *)v26[1];
          if ( (_QWORD *)*v51 != v26 )
            goto LABEL_116;
          *v51 = v50;
          *(_QWORD *)(v50 + 8) = v51;
          ExFreeToNPagedLookasideList(&TxfFcbInfoLookasideList, v26);
        }
      }
      v27 = (void *)v20[19];
      *((_DWORD *)v20 + 37) = 0;
      if ( v27 )
      {
        ExFreePoolWithTag(v27, 0);
        v20[19] = 0LL;
      }
      v28 = v20[4];
      if ( v28 )
      {
        v29 = v62;
        v30 = v63;
        do
        {
          v31 = *(_DWORD *)(v28 + 24);
          if ( (v31 & 0x4000) == 0 )
            *(_DWORD *)(v28 + 36) = 0;
          v32 = v69;
          if ( (v31 & 2) != 0 || !v69 && !a4 && (v68 & 0x100) == 0 && *(_DWORD *)(v28 + 4) == 128 && (v31 & 1) != 0 )
            *(_DWORD *)(v28 + 24) = v31 & 0xFFFFFFF9 | 4;
          for ( m = *(_QWORD *)(v28 + 56); m; m = *(_QWORD *)(m + 32) )
          {
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFFEB);
            if ( (*(_DWORD *)(m + 8) & 2) == 0 )
              break;
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFFFD);
            _InterlockedOr((volatile signed __int32 *)(m + 8), 1u);
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFF7F);
            if ( !v32 )
              _InterlockedOr((volatile signed __int32 *)(m + 8), 0x40u);
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFBFF);
            _InterlockedOr((volatile signed __int32 *)(m + 8), 0x200u);
            *(_QWORD *)(m + 280) = *(_QWORD *)(a2 + 40);
            if ( !v32 )
            {
              ExAcquireFastMutex(*(PFAST_MUTEX *)(m + 256));
              _InterlockedOr((volatile signed __int32 *)(m + 8), 0x800u);
              ExReleaseFastMutex(*(PFAST_MUTEX *)(m + 256));
              v32 = v69;
            }
            if ( !*(_WORD *)(m + 304) )
            {
              if ( v32 && _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 132), 4, 4) == 2 )
                ++*(_DWORD *)(v28 + 40);
              *(_QWORD *)(m + 64) = v29;
              v29 = m;
              *(_QWORD *)(m + 72) = *(_QWORD *)(v28 + 56);
              if ( !v30 )
                v30 = m;
              break;
            }
            _InterlockedDecrement((volatile signed __int32 *)(m + 4));
            _InterlockedOr((volatile signed __int32 *)(m + 8), 0x2000u);
          }
          v34 = *(_QWORD *)(v28 + 72);
          if ( v32 )
          {
            v35 = *(_QWORD *)(v28 + 112);
            if ( v35 )
            {
              if ( *(_QWORD *)(*(_QWORD *)v35 + 16LL) )
                *(_DWORD *)(v28 + 24) |= 0x1000u;
            }
          }
          v36 = *(_DWORD *)(v28 + 24);
          *(_DWORD *)(v28 + 24) = v36 & 0xFFFFF246;
          if ( (v36 & 0x100) != 0 )
            TxfDereferenceTxfScb((PVOID)v28);
          v28 = v34;
        }
        while ( v34 );
        v21 = v64;
        v13 = (_QWORD **)(a2 + 192);
        v63 = v30;
        v19 = v65;
        v62 = v29;
        v20 = v66;
      }
      v37 = v20[6];
      if ( v37 )
      {
        v38 = *(_QWORD *)(v37 + 8);
        if ( v38 )
        {
          v52 = *(void **)(v37 + 16);
          *(_QWORD *)(v37 + 16) = 0LL;
          *(_QWORD *)(v20[6] + 8LL) = 0LL;
          do
          {
            v53 = *(_QWORD *)(v38 + 320);
            v54 = *(_QWORD *)(*(_QWORD *)(v53 + 48) + 32LL);
            if ( v54 )
            {
              *(_QWORD *)(v54 + 16) = *(_QWORD *)(a2 + 40);
              v53 = *(_QWORD *)(v38 + 320);
            }
            v55 = *(_QWORD *)(v53 + 48);
            v38 = *(_QWORD *)(v55 + 8);
            v56 = *(void **)(v55 + 16);
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            ObDereferenceObjectDeferDelete(v52);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v52 = v56;
          }
          while ( v38 );
          v21 = v64;
          v13 = (_QWORD **)(a2 + 192);
        }
      }
      *((_DWORD *)v20 + 1) &= ~1u;
      v20[3] = 0LL;
      v39 = *v19;
      v19 = (_QWORD *)v39;
      v65 = (_QWORD *)v39;
      if ( *(_QWORD **)(v39 + 8) != v21 || (v40 = (_QWORD *)v21[1], (_QWORD *)*v40 != v21) )
LABEL_116:
        __fastfail(3u);
      *v40 = v39;
      *(_QWORD *)(v39 + 8) = v40;
      v21[1] = v21;
      *v21 = v21;
      TxfDereferenceTxfFcb(v20);
    }
    while ( v19 != v13 );
    v7 = v69;
  }
  *(_DWORD *)(a2 + 372) = 0;
  TxfRemoveViewIndexEntriesForTransaction(v18, *(_QWORD *)(v5 + 16) + 5928LL, a2);
  TxfRemoveViewIndexEntriesForTransaction(v41, *(_QWORD *)(v5 + 16) + 6032LL, a2);
  if ( *(_QWORD *)(a2 + 336) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  v42 = (_QWORD **)(a2 + 320);
  while ( 1 )
  {
    v43 = *v42;
    if ( *v42 == v42 )
      break;
    v57 = *v43;
    if ( *(_QWORD **)(*v43 + 8LL) != v43 )
      goto LABEL_116;
    v58 = (_QWORD *)v43[1];
    if ( (_QWORD *)*v58 != v43 )
      goto LABEL_116;
    *v58 = v57;
    *(_QWORD *)(v57 + 8) = v58;
    ExFreeToNPagedLookasideList(&TxfSavepointLookasideList, v43 - 4);
  }
  if ( v7 || (v45 = a4) != 0 )
  {
    v44 = *(_QWORD *)(a2 + 360);
    if ( v44 > 0 )
      TxfReleaseSpaceForAbortPriv(*(_QWORD *)(a2 + 208), a2, v44);
    v45 = a4;
  }
  v46 = (_QWORD **)(a2 + 176);
  if ( *v46 != v46 )
  {
    if ( v45 )
    {
      while ( 1 )
      {
        v59 = *v46;
        if ( *v46 == v46 )
          break;
        if ( (_QWORD **)v59[1] != v46 )
          goto LABEL_116;
        v60 = (_QWORD *)*v59;
        if ( *(_QWORD **)(*v59 + 8LL) != v59 )
          goto LABEL_116;
        *v46 = v60;
        v60[1] = v46;
        v61 = (void *)v59[4];
        if ( v61 )
          TxfDereferenceTxfFcb(v61);
        ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v59);
      }
    }
    else
    {
      TxfPostDeletedLinks(v5, v46);
    }
  }
  if ( v62 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 800LL));
    *(_QWORD *)(v63 + 64) = *(_QWORD *)(v5 + 704);
    v47 = (struct _FAST_MUTEX *)(*(_QWORD *)(v5 + 24) + 800LL);
    *(_QWORD *)(v5 + 704) = v62;
    ExReleaseFastMutexUnsafe(v47);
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
