/*
 * XREFs of OnSessionConnected @ 0x1C01D26F8
 * Callers:
 *     InitiateClientSideNegotiationsWorkItem @ 0x1C01D2170 (InitiateClientSideNegotiationsWorkItem.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     FseQueueMessageContextInPartitionQueue @ 0x1C01CFA00 (FseQueueMessageContextInPartitionQueue.c)
 *     FseWskEnqueueOp @ 0x1C01D0598 (FseWskEnqueueOp.c)
 */

void __fastcall OnSessionConnected(__int64 a1)
{
  KIRQL v2; // al
  __int64 v3; // rdi
  __int64 v4; // rbp

  v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80));
  v3 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80), v2);
  if ( v3 )
  {
    do
    {
      v4 = *(_QWORD *)v3;
      FseQueueMessageContextInPartitionQueue(a1, v3, 1, 1);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 64));
      FseWskEnqueueOp((PSLIST_ENTRY)(v3 + 112), (__int64)FseWskOpSend);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 64), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(v3 + 72))(v3 + 64);
      v3 = v4;
    }
    while ( v4 );
  }
}
