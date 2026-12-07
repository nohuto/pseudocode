/*
 * XREFs of IppNeighborSetStartOrContinueTimer
 * Callers:
 *     IppDropWaitQueue
 *     IppFlushNeighborSet
 *     IppNeighborSetTimeout
 * Callees:
 *     IppNeighborSetComputeNextExpirationTick
 *     IppTimerUpdateNextExpirationTick
 */

void __fastcall IppNeighborSetStartOrContinueTimer(__int64 a1, unsigned int a2)
{
  unsigned int ExpirationTick; // eax

  ExpirationTick = IppNeighborSetComputeNextExpirationTick(a1, a2);
  IppTimerUpdateNextExpirationTick(a2, ExpirationTick);
}
