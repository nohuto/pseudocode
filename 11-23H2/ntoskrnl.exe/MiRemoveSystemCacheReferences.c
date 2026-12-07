/*
 * XREFs of MiRemoveSystemCacheReferences
 * Callers:
 *     MmMapViewInSystemCache
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiCheckControlArea
 *     MiRemoveViewsFromSection
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiRemoveSystemCacheReferences(__int64 BugCheckParameter2, unsigned __int64 a2)
{
  __int64 v2; // rbp
  __int64 v5; // r14
  KIRQL v6; // bl
  __int64 v7; // rax
  unsigned __int64 v8; // rdi
  __int64 v9; // r8
  struct _KPRCB *v10; // r9
  __int64 v11; // r9

  v2 = *(_QWORD *)BugCheckParameter2;
  v5 = *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(*(_QWORD *)BugCheckParameter2 + 60LL) & 0x3FF));
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)BugCheckParameter2 + 72LL));
  v7 = MiRemoveViewsFromSection(BugCheckParameter2, a2, 4);
  --*(_QWORD *)(v2 + 40);
  --*(_DWORD *)(v2 + 88);
  v8 = v7;
  MiCheckControlArea(v2, v6, v9, v10);
  if ( v8 )
  {
    MiReturnCrossPartitionSectionCharges(v5, 1, v8, v11);
  }
}
