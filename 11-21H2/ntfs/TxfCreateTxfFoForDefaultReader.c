/*
 * XREFs of TxfCreateTxfFoForDefaultReader @ 0x1C003183C
 * Callers:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C01855E8 (TxfReferenceTxfVscbForDefaultReader.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

_DWORD *TxfCreateTxfFoForDefaultReader()
{
  _DWORD *v0; // rax
  _DWORD *v1; // rbx
  struct _KEVENT *PoolWithTag; // rax

  v0 = ExAllocateFromNPagedLookasideList(&TxfFoLookasideList);
  v1 = v0;
  if ( !v0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x284D28u);
    ExRaiseStatus(-1073741670);
  }
  memset(v0, 0, 0x48uLL);
  *v1 = 4720407;
  v1[1] |= 2u;
  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x6D667854u);
  *((_QWORD *)v1 + 5) = PoolWithTag;
  PoolWithTag->Header.LockNV = 1;
  PoolWithTag->Header.WaitListHead.Flink = 0LL;
  LODWORD(PoolWithTag->Header.WaitListHead.Blink) = 0;
  KeInitializeEvent(PoolWithTag + 1, SynchronizationEvent, 0);
  return v1;
}
