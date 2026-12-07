/*
 * XREFs of RaidIsDmaInitialized
 * Callers:
 *     RaidAdapterCompleteInitialization
 *     RaidInitializePerfOpts
 *     StorPortGetUncachedExtension
 * Callees:
 *     <none>
 */

bool __fastcall RaidIsDmaInitialized(_QWORD *a1)
{
  return a1 && *a1 != 0LL;
}
