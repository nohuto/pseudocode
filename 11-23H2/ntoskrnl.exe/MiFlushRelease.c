/*
 * XREFs of MiFlushRelease
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiFreeOverlappedFlushEntry
 *     MmFlushSection
 *     MmFlushVirtualMemory
 *     MmTrimSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiCheckControlArea
 *     MiDecrementSubsections
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiFlushRelease(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // rbp
  __int64 v8; // rdx
  KIRQL v9; // r14
  __int64 v10; // rdi
  __int64 v11; // r9

  v6 = 0LL;
  v7 = *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(a1 + 60) & 0x3FF));
  v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  if ( a2 )
  {
    v10 = MiDecrementSubsections(a2, a2, 0);
    v6 = MiDecrementSubsections(a3, a3, 0) + v10;
  }
  --*(_QWORD *)(a1 + 40);
  LOBYTE(v8) = v9;
  MiCheckControlArea(a1, v8);
  if ( v6 )
  {
    MiReturnCrossPartitionSectionCharges(v7, 1, v6, v11);
  }
}
