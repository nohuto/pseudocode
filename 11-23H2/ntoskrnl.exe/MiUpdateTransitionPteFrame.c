/*
 * XREFs of MiUpdateTransitionPteFrame
 * Callers:
 *     MiDuplicateCloneLeaf
 *     MiInvalidateCollidedIos
 *     MiMigratePfn
 *     MiReplaceTransitionPage
 *     MiSplitDirectMapPage
 *     MiSwapHardFaultPage
 *     MiSwapNumaStandbyPage
 * Callees:
 *     MiSwizzleInvalidPte
 */

__int64 __fastcall MiUpdateTransitionPteFrame(__int64 a1, __int64 a2)
{
  if ( qword_140C65C00 )
  {
    if ( (a1 & 0x10) != 0 )
    {
      a1 &= ~0x10uLL;
    }
    else
    {
      a1 &= ~qword_140C65C00;
    }
  }
  return MiSwizzleInvalidPte((a1 ^ (a2 << 12)) & 0xFFFFFFFFFF000LL ^ a1);
}
