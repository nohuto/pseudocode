/*
 * XREFs of TxfFreeVersionInTopsStream @ 0x1C0277710
 * Callers:
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x1C00641E8 (TxfFreeAllTopsVersionsForTransactionAtRecovery.c)
 *     TxfDeleteTxfVscb @ 0x1C017343C (TxfDeleteTxfVscb.c)
 *     TxfFreeAllTopsVersionsOnShutdown @ 0x1C0188E9C (TxfFreeAllTopsVersionsOnShutdown.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C01A5D7C (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C01A5DF8 (TxfProcessTxfVscbDereferencesForEOT.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C0193EA0 (NtfsAcquireScbPagingResourceExclusive.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C026B508 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfFreeTopsRange @ 0x1C0277404 (TxfFreeTopsRange.c)
 */

char TxfFreeVersionInTopsStream(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, BOOLEAN a6, ...)
{
  char v10; // r14
  __int64 v11; // r13
  signed __int32 v12; // eax
  char v13; // bp
  int v14; // ebx
  bool v15; // r14
  __int64 *v16; // rbx
  _DWORD *i; // r15
  unsigned int v18; // r9d
  unsigned int v19; // r15d
  _QWORD *v20; // rbx
  unsigned int v21; // r9d
  __int64 *v22; // rbx
  __int64 *v23; // r14
  __int64 v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // rcx
  _QWORD *v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // rdi
  _QWORD *v30; // rdx
  unsigned __int64 v32; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v33[8]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v34; // [rsp+88h] [rbp+10h]
  CLFS_LSN plsn1; // [rsp+90h] [rbp+18h] BYREF

  v10 = 0;
  if ( a2 )
    v34 = *(_QWORD *)(a2 + 64);
  else
    v34 = 0LL;
  v11 = 0LL;
  if ( (*(_DWORD *)(a3 + 8) & 0x20) == 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    _InterlockedOr((volatile signed __int32 *)(a3 + 8), 0x800u);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3 )
      _InterlockedOr((volatile signed __int32 *)(a3 + 8), 0x80000u);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    if ( RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a3 + 152)) && !*(_QWORD *)(a3 + 288) )
    {
      while ( 1 )
      {
        v16 = *(__int64 **)(a3 + 296);
        if ( !v16 )
          break;
        if ( *v16 )
        {
          TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(a1 + 16), *v16, 0);
          *v16 = 0LL;
        }
        *(_QWORD *)(a3 + 296) = v16[3];
        ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v16);
      }
      _InterlockedOr((volatile signed __int32 *)(a3 + 8), 0x28u);
      return v10;
    }
    if ( !a2
      || (v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 44), 1u),
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 44)),
          !v12)
      || a4 )
    {
      plsn1.ullOffset = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(a1 + 408),
                          NtfsLarge0.QuadPart,
                          NtfsLarge0.QuadPart);
      if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(a3 + 280))
        || a5
        || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 1
        && (*(_DWORD *)(a3 + 8) & 0x200) != 0
        || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3
        || (v13 = 0, RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a3 + 152))) )
      {
        v13 = 1;
      }
      v14 = *(_DWORD *)(a3 + 8) & 8;
      v15 = v14 == 0;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
      if ( (v14 & 8) != 0 || NtfsAcquireScbPagingResourceExclusive(0LL, *(_QWORD *)(a1 + 280), a6) )
      {
        if ( !v14 || v13 )
        {
          for ( i = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a3 + 152), 1u);
                i;
                i = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a3 + 152), 0) )
          {
            v18 = i[6] << 12;
            v32 = *((_QWORD *)i + 1) << 12;
            TxfFreeTopsRange(a1, 0LL, &v32, v18, (v13 != 0 ? 2 : 0) | (v14 == 0 ? 49 : 32));
            if ( v13 )
              RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 152), i);
          }
          v19 = 0;
          if ( !v14 )
          {
            while ( 1 )
            {
              v20 = *(_QWORD **)(a3 + 288);
              if ( !v20 )
                break;
              *(_QWORD *)(a3 + 288) = *v20;
              if ( *((_DWORD *)v20 + 2) )
              {
                do
                {
                  if ( (v20[2 * v19 + 3] & 0x10000LL) == 0 )
                  {
                    v21 = LOWORD(v20[2 * v19 + 3]) << 12;
                    v33[0] = v20[2 * v19 + 2] << 12;
                    TxfFreeTopsRange(a1, 0LL, v33, v21, 51);
                    v11 += LOWORD(v20[2 * v19 + 3]);
                  }
                  ++v19;
                }
                while ( v19 < *((_DWORD *)v20 + 2) );
              }
              ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList, v20);
              v19 = 0;
            }
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
        if ( v15 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 280) + 16LL));
          _InterlockedOr((volatile signed __int32 *)(a3 + 8), 8u);
        }
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
        v13 = 0;
      }
      if ( v13 )
        _InterlockedOr((volatile signed __int32 *)(a3 + 8), 0x20u);
      if ( *(_QWORD *)(a3 + 296) && (v13 || v11) )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6376LL));
        v22 = *(__int64 **)(a3 + 296);
        v23 = 0LL;
        while ( v22 )
        {
          if ( *v22 )
            *(_QWORD *)(*v22 + 16) -= v22[2] << 12;
          v22[2] = 0LL;
          if ( v13 || !v22[1] )
          {
            if ( *v22 )
            {
              *(_QWORD *)(*v22 + 16) -= v22[1] << 12;
              TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(a1 + 16), *v22, 1);
              *v22 = 0LL;
            }
            v24 = v22[3];
            if ( v23 )
            {
              v23[3] = v24;
              ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v22);
            }
            else
            {
              *(_QWORD *)(a3 + 296) = v24;
              ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v22);
              v22 = *(__int64 **)(a3 + 296);
            }
          }
          else
          {
            v23 = v22;
            v22 = (__int64 *)v22[3];
          }
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6376LL));
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
      v25 = (_QWORD *)(a3 + 48);
      v26 = *(_QWORD *)(a3 + 48);
      if ( v26 )
      {
        if ( *(_QWORD **)(v26 + 8) != v25 )
          goto LABEL_69;
        v27 = *(_QWORD **)(a3 + 56);
        if ( (_QWORD *)*v27 != v25 )
          goto LABEL_69;
        *v27 = v26;
        *(_QWORD *)(v26 + 8) = v27;
        *v25 = 0LL;
      }
      if ( v13 || (*(_DWORD *)(a3 + 8) & 0x1000) != 0 )
      {
        v10 = 0;
      }
      else
      {
        v28 = v34;
        if ( v34 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v34 + 136), 1u);
          v28 = v34;
        }
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 4));
        _InterlockedOr((volatile signed __int32 *)(a3 + 8), 0x1000u);
        v29 = (_QWORD *)(a3 + 64);
        v30 = *(_QWORD **)(a1 + 400);
        v10 = 1;
        if ( *v30 != a1 + 392 )
LABEL_69:
          __fastfail(3u);
        *v29 = a1 + 392;
        v29[1] = v30;
        *v30 = v29;
        *(_QWORD *)(a1 + 400) = v29;
        if ( v28 )
          ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
      return v10;
    }
  }
  return 0;
}
