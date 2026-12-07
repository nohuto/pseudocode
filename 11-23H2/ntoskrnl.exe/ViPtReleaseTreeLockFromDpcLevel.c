/*
 * XREFs of ViPtReleaseTreeLockFromDpcLevel
 * Callers:
 *     VfPtAddStackInfoIfNotExist
 *     VfPtGenerateTraceInformation
 *     VfPtProcessAllocPoolInfo
 *     VfPtProcessFreePoolInfo
 *     ViPtCleanupLockContext
 *     ViPtDeleteAvlTrees
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

void __fastcall ViPtReleaseTreeLockFromDpcLevel(__int64 a1, __int64 a2)
{
  LONG *v2; // rcx

  v2 = (LONG *)(a1 + 128);
  if ( (*(_BYTE *)(a2 + 9) & 4) != 0 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockSharedFromDpcLevel(v2);
  }
  *(_BYTE *)(a2 + 9) &= ~2u;
  *(_QWORD *)a2 = 0LL;
}
