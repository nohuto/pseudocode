/*
 * XREFs of MiRemoveUnusedSubsection
 * Callers:
 *     MiDereferenceControlAreaPfnList
 *     MiFlushSectionInternal
 *     MiPrepareSegmentForDeletion
 *     MiReferenceActiveSubsection
 *     MiReferenceSubsection
 *     MmPurgeSection
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiReduceUnusedSubsectionCount
 */

void __fastcall MiRemoveUnusedSubsection(unsigned int *a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rax
  __int64 v4; // r8
  _QWORD *v5; // rdx

  v2 = *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(*(_QWORD *)a1 + 60LL) & 0x3FF));
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v2 + 1408));
  v3 = a1 + 20;
  v4 = *((_QWORD *)a1 + 10);
  if ( *(unsigned int **)(v4 + 8) != a1 + 20 || (v5 = (_QWORD *)*((_QWORD *)a1 + 11), (_QWORD *)*v5 != v3) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  *((_WORD *)a1 + 17) &= ~8u;
  *((_QWORD *)a1 + 11) = a1 + 20;
  *v3 = v3;
  MiReduceUnusedSubsectionCount(a1);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v2 + 1408));
}
