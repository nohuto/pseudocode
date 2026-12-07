/*
 * XREFs of MiIsDecayPfn
 * Callers:
 *     MiFindSuitableLookasideReplacement
 *     MiGetStandbyPageType
 *     MiLockStandbyOldestPage
 *     MiMirrorGatherBrownPages
 *     MiMirrorReduceBlackWrites
 *     MiReplaceTransitionPage
 *     MiSkipStandbyEntries
 *     MiSwapNumaStandbyPage
 *     MiSynchronizeFastPageInsert
 *     MiWriteStandbyLookasideEntry
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsDecayPfn(ULONG_PTR a1)
{
  return a1 >= qword_140C68220 && a1 < qword_140C68220 + 2048;
}
