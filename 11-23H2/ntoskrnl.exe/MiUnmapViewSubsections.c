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
  __int64 v9; // r8
  struct _KPRCB *v10; // r9
  KIRQL v11; // r15
  __int64 v12; // r9

  v4 = 0LL;
  v5 = 0LL;
  v8 = *(_QWORD *)(a1 + 64) != 0LL;
  v11 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  if ( a2 )
  {
    v4 = MiDecrementSubsections(a2, a3, 8);
  }
  --*(_QWORD *)(a1 + 40);
  --*(_QWORD *)(a1 + 48);
  if ( v4 )
  {
    v9 = *(_WORD *)(a1 + 60) & 0x3FF;
    v5 = *(_QWORD *)(qword_140C67488 + 8 * v9);
  }
  MiCheckControlArea(a1, v11, v9, v10);
  if ( v4 )
  {
    MiReturnCrossPartitionSectionCharges(v5, v8, v4, v12);
  }
}
