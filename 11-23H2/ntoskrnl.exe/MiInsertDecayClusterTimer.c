/*
 * XREFs of MiInsertDecayClusterTimer
 * Callers:
 *     MiInsertPageInList
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiRelinkDecayClusterTimer
 */

void __fastcall MiInsertDecayClusterTimer(__int64 a1)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140C68240);
  MiRelinkDecayClusterTimer(a1, *(_DWORD *)(v2 + 15776));
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C68240);
}
