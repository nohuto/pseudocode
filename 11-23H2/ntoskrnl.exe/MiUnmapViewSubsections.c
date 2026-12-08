/*
 * XREFs of MiUnmapViewSubsections
 * Callers:
 *     MiDeleteVad
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiCheckControlArea
 *     MiDecrementSubsections
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiUnmapViewSubsections(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rsi
  BOOL v8; // ebp
  KIRQL v9; // r15

  v4 = 0LL;
  v5 = 0LL;
  v8 = *(_QWORD *)(a1 + 64) != 0LL;
  v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  if ( a2 )
  {
    v4 = MiDecrementSubsections(a2, a3, 8);
  }
  --*(_QWORD *)(a1 + 40);
  --*(_QWORD *)(a1 + 48);
  if ( v4 )
  {
    v5 = *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(a1 + 60) & 0x3FF));
  }
  MiCheckControlArea(a1, v9);
  if ( v4 )
  {
    MiReturnCrossPartitionSectionCharges(v5, v8, v4);
  }
}
