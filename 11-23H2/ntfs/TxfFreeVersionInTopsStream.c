/*
 * XREFs of TxfFreeVersionInTopsStream @ 0x1C0284978
 * Callers:
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x1C006752C (TxfFreeAllTopsVersionsForTransactionAtRecovery.c)
 *     TxfDeleteTxfVscb @ 0x1C017D2A0 (TxfDeleteTxfVscb.c)
 *     TxfFreeAllTopsVersionsOnShutdown @ 0x1C018A09C (TxfFreeAllTopsVersionsOnShutdown.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C01AD818 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C01AD894 (TxfProcessTxfVscbDereferencesForEOT.c)
 * Callees:
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C019D254 (NtfsAcquireScbPagingResourceExclusive.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C0278BCC (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfFreeTopsRange @ 0x1C0284688 (TxfFreeTopsRange.c)
 */

char TxfFreeVersionInTopsStream(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, BOOLEAN a6, ...)
{
  __int64 v7; // rdi
  char v10; // r14
  __int64 v11; // r15
  char v12; // r14
  signed __int32 v13; // eax
  int v14; // ebx
  bool v15; // bp
  __int64 *v16; // rbx
  _DWORD *v17; // r15
  int v18; // ebx
  unsigned int v19; // r9d
  _QWORD *v20; // rbx
  unsigned int v21; // r12d
  __int64 v22; // rdi
  unsigned int v23; // r9d
  __int64 *v24; // rbx
  __int64 *v25; // rbp
  __int64 v26; // rcx
  __int64 v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rcx
  _QWORD *v30; // rdx
  __int64 v31; // rcx
  _QWORD *v32; // rdi
  _QWORD *v33; // rdx
  __int64 v35; // [rsp+30h] [rbp-68h]
  __int64 v36; // [rsp+38h] [rbp-60h]
  CLFS_LSN plsn1; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v38; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int64 v39[9]; // [rsp+50h] [rbp-48h] BYREF

  v7 = a3;
  v10 = 0;
  if ( a2 )
    v36 = *(_QWORD *)(a2 + 64);
  else
    v36 = 0LL;
  v11 = 0LL;
  v35 = 0LL;
  if ( (*(_DWORD *)(a3 + 8) & 0x20) == 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x800u);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3 )
      _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x80000u);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 256));
    if ( RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v7 + 152)) && !*(_QWORD *)(v7 + 288) )
    {
      while ( 1 )
      {
        v16 = *(__int64 **)(v7 + 296);
        if ( !v16 )
          break;
        if ( *v16 )
        {
          TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(a1 + 16), *v16, 0);
          *v16 = 0LL;
        }
        *(_QWORD *)(v7 + 296) = v16[3];
        ExFreeToPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v16);
      }
      _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x28u);
      return v10;
    }
    v12 = 1;
    if ( !a2
      || (v13 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 44), 1u),
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 44)),
          !v13)
      || a4 )
    {
      plsn1.ullOffset = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(a1 + 408),
                          NtfsLarge0.QuadPart,
                          NtfsLarge0.QuadPart);
      if ( !ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v7 + 280))
        && !a5
        && (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
         || (*(_DWORD *)(v7 + 8) & 0x200) == 0)
        && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 3
        && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v7 + 152)) )
      {
        v12 = 0;
      }
      v14 = *(_DWORD *)(v7 + 8);
      v15 = (v14 & 8) == 0;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
      if ( (v14 & 8) != 0 || NtfsAcquireScbPagingResourceExclusive(0LL, *(_QWORD *)(a1 + 280), a6) )
      {
        if ( (v14 & 8) == 0 || v12 )
        {
          v17 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v7 + 152), 1u);
          if ( v17 )
          {
            v18 = (v12 != 0 ? 2 : 0) | ((v14 & 8) == 0 ? 49 : 32);
            do
            {
              v19 = v17[6] << 12;
              v38 = *((_QWORD *)v17 + 1) << 12;
              TxfFreeTopsRange(a1, 0LL, &v38, v19, v18);
              if ( v12 )
                RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v7 + 152), v17);
              v17 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v7 + 152), 0);
            }
            while ( v17 );
          }
          if ( v15 )
          {
            while ( 1 )
            {
              v20 = *(_QWORD **)(v7 + 288);
              if ( !v20 )
                break;
              v21 = 0;
              *(_QWORD *)(v7 + 288) = *v20;
              if ( *((_DWORD *)v20 + 2) )
              {
                v22 = v35;
                do
                {
                  if ( (v20[2 * v21 + 3] & 0x10000LL) == 0 )
                  {
                    v23 = LOWORD(v20[2 * v21 + 3]) << 12;
                    v39[0] = v20[2 * v21 + 2] << 12;
                    TxfFreeTopsRange(a1, 0LL, v39, v23, 51);
                    v22 += LOWORD(v20[2 * v21 + 3]);
                  }
                  ++v21;
                }
                while ( v21 < *((_DWORD *)v20 + 2) );
                v35 = v22;
                v7 = a3;
              }
              ExFreeToPagedLookasideList(&TxfTopsRangeEntryLookasideList, v20);
            }
          }
          v11 = v35;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
        if ( v15 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 280) + 16LL));
          _InterlockedOr((volatile signed __int32 *)(v7 + 8), 8u);
        }
        if ( v12 )
          _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x20u);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
        v12 = 0;
      }
      if ( *(_QWORD *)(v7 + 296) && (v12 || v11) )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6392LL));
        v24 = *(__int64 **)(v7 + 296);
        v25 = 0LL;
        while ( v24 )
        {
          v26 = *v24;
          if ( *v24 )
          {
            *(_QWORD *)(v26 + 16) -= v24[2] << 12;
            v26 = *v24;
          }
          v24[2] = 0LL;
          if ( v12 || !v24[1] )
          {
            if ( v26 )
            {
              *(_QWORD *)(v26 + 16) -= v24[1] << 12;
              TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(a1 + 16), *v24, 1);
              *v24 = 0LL;
            }
            v27 = v24[3];
            if ( v25 )
            {
              v25[3] = v27;
              ExFreeToPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v24);
            }
            else
            {
              *(_QWORD *)(v7 + 296) = v27;
              ExFreeToPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v24);
              v24 = *(__int64 **)(v7 + 296);
            }
          }
          else
          {
            v25 = v24;
            v24 = (__int64 *)v24[3];
          }
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6392LL));
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
      v28 = (_QWORD *)(v7 + 48);
      v29 = *(_QWORD *)(v7 + 48);
      if ( v29 )
      {
        if ( *(_QWORD **)(v29 + 8) != v28 )
          goto LABEL_73;
        v30 = *(_QWORD **)(v7 + 56);
        if ( (_QWORD *)*v30 != v28 )
          goto LABEL_73;
        *v30 = v29;
        *(_QWORD *)(v29 + 8) = v30;
        *v28 = 0LL;
      }
      if ( v12 || (*(_DWORD *)(v7 + 8) & 0x1000) != 0 )
      {
        v10 = 0;
      }
      else
      {
        v31 = v36;
        if ( v36 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v36 + 136), 1u);
          v31 = v36;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
        _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x1000u);
        v32 = (_QWORD *)(v7 + 64);
        v33 = *(_QWORD **)(a1 + 400);
        v10 = 1;
        if ( *v33 != a1 + 392 )
LABEL_73:
          __fastfail(3u);
        *v32 = a1 + 392;
        v32[1] = v33;
        *v33 = v32;
        *(_QWORD *)(a1 + 400) = v32;
        if ( v31 )
          ExReleaseResourceLite(*(PERESOURCE *)(v31 + 136));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
      return v10;
    }
  }
  return 0;
}
