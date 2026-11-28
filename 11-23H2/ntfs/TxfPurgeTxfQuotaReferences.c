/*
 * XREFs of TxfPurgeTxfQuotaReferences @ 0x1C027B5B0
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0251BD4 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C02523D4 (NtfsDeleteQuotaIndices.c)
 * Callees:
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DF2D0 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall TxfPurgeTxfQuotaReferences(__int64 a1)
{
  struct _FAST_MUTEX *v1; // rdi
  BOOLEAN i; // dl
  __int64 v4; // rdx
  _QWORD *v5; // rax

  v1 = (struct _FAST_MUTEX *)(a1 + 6392);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6392));
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4624));
  for ( i = 1; ; i = 0 )
  {
    v5 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4520), i);
    if ( !v5 )
      break;
    v4 = v5[6];
    if ( v4 )
    {
      v5[6] = 0LL;
      NtfsDereferenceQuotaControlBlock(a1, (PVOID *)(v4 + 8), 1);
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 4624));
  ExReleaseFastMutexUnsafe(v1);
}
