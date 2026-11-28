/*
 * XREFs of TxfAddSavedDeletedLink @ 0x1C002C31C
 * Callers:
 *     TxfRemoveLink @ 0x1C016E064 (TxfRemoveLink.c)
 * Callees:
 *     TxfDeleteSavedDeletedLink @ 0x1C002FA9C (TxfDeleteSavedDeletedLink.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 */

void __fastcall TxfAddSavedDeletedLink(__int64 a1, __int64 a2, __int64 a3)
{
  const void *v6; // r12
  unsigned int v7; // r15d
  _OWORD *PoolWithTag; // rsi
  PVOID v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rcx

  v6 = *(const void **)(a3 + 16);
  v7 = *(unsigned __int16 *)(a3 + 8);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x28uLL, 0x69667854u);
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  *((_QWORD *)PoolWithTag + 4) = 0LL;
  v9 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v7, 0x69667854u);
  *((_QWORD *)PoolWithTag + 3) = v9;
  memmove(v9, v6, v7);
  *((_WORD *)PoolWithTag + 9) = v7;
  *((_WORD *)PoolWithTag + 8) = v7;
  *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a2 + 8);
  v10 = *(_QWORD *)(a1 + 48) + 64LL;
  v11 = *(_QWORD **)(*(_QWORD *)(a1 + 48) + 72LL);
  if ( *v11 != v10 )
    __fastfail(3u);
  *(_QWORD *)PoolWithTag = v10;
  *((_QWORD *)PoolWithTag + 1) = v11;
  *v11 = PoolWithTag;
  *(_QWORD *)(v10 + 8) = PoolWithTag;
  *(_DWORD *)a3 |= 0x10u;
  *(_QWORD *)(a3 + 48) = a1;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6240LL));
  ++*(_WORD *)(a1 + 16);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6240LL));
  *(_QWORD *)(a3 + 56) = PoolWithTag;
}
