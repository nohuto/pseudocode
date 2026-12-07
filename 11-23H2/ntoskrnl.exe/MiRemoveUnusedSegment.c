/*
 * XREFs of MiRemoveUnusedSegment
 * Callers:
 *     MiAttemptSectionDelete
 *     MiCheckForControlAreaDeletion
 *     MiDeleteCachedSubsection
 *     MiPrepareSegmentForDeletion
 *     MiPreventControlAreaDeletion
 *     MiReferenceActiveControlArea
 *     MiReferencePfBackedSection
 *     MiSetDeleteOnClose
 *     MmGetImageFileSignatureInformation
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiUnlinkUnusedControlArea
 */

void __fastcall MiRemoveUnusedSegment(__int64 a1)
{
  __int64 v2; // rbx

  if ( (*(_DWORD *)(a1 + 56) & 0x10000000) != 0 )
  {
    v2 = *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(a1 + 60) & 0x3FF));
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v2 + 1408));
    MiUnlinkUnusedControlArea(a1);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v2 + 1408));
  }
}
