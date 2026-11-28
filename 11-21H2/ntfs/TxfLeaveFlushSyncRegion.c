/*
 * XREFs of TxfLeaveFlushSyncRegion @ 0x1C0025D04
 * Callers:
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C014F740 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0276DC4 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfLeaveFlushSyncRegion(__int64 a1)
{
  bool v2; // zf

  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 264LL));
  v2 = (*(_WORD *)(a1 + 122))-- == 1;
  if ( v2 && (*(_DWORD *)(a1 + 136) & 0x40000) != 0 )
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 48LL), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 264LL));
}
