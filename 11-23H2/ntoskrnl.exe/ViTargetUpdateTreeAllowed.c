/*
 * XREFs of ViTargetUpdateTreeAllowed
 * Callers:
 *     ViTargetAddToCounter
 *     ViTargetFreeContiguousMemory
 *     ViTargetIncrementCounter
 *     ViTargetTrackContiguousMemory
 * Callees:
 *     <none>
 */

_BOOL8 ViTargetUpdateTreeAllowed()
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( KeGetCurrentIrql() <= 2u )
  {
    return ViTargetInitialized != 0;
  }
  return result;
}
