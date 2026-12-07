/*
 * XREFs of MiReleaseFaultCharges
 * Callers:
 *     MiFaultGetFileExtents
 *     MmAccessFault
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiCheckControlArea
 *     MiDecrementSubsections
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiReleaseFaultCharges(__int64 BugCheckParameter2)
{
  __int64 v1; // rbx
  unsigned __int64 v3; // rdi
  __int64 v4; // rsi
  BOOL v5; // ebp
  __int64 v6; // r8
  struct _KPRCB *v7; // r9
  KIRQL v8; // r15
  int v9; // eax
  __int64 v10; // r9

  v1 = *(_QWORD *)BugCheckParameter2;
  v3 = 0LL;
  v4 = 0LL;
  v5 = *(_QWORD *)(*(_QWORD *)BugCheckParameter2 + 64LL) != 0LL;
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)BugCheckParameter2 + 72LL));
  v9 = *(_DWORD *)(v1 + 56);
  if ( (v9 & 0x20) == 0 && *(_QWORD *)(v1 + 64) && (v9 & 0x400) == 0 )
  {
    v3 = MiDecrementSubsections(BugCheckParameter2, BugCheckParameter2, 4);
  }
  --*(_QWORD *)(v1 + 40);
  if ( v3 )
  {
    v6 = qword_140C67488;
    v7 = (struct _KPRCB *)(*(_WORD *)(v1 + 60) & 0x3FF);
    v4 = *(_QWORD *)(qword_140C67488 + 8LL * (_QWORD)v7);
  }
  MiCheckControlArea(v1, v8, v6, v7);
  if ( v3 )
  {
    MiReturnCrossPartitionSectionCharges(v4, v5, v3, v10);
  }
}
