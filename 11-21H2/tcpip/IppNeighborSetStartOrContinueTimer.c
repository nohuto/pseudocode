/*
 * XREFs of IppNeighborSetStartOrContinueTimer @ 0x1C01734AC
 * Callers:
 *     IppFlushNeighborSet @ 0x1C003E604 (IppFlushNeighborSet.c)
 *     IppDropWaitQueue @ 0x1C0172F2C (IppDropWaitQueue.c)
 * Callees:
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C00030F0 (IppNeighborSetComputeNextExpirationTick.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppNeighborSetStartOrContinueTimer(__int64 a1, unsigned int a2)
{
  unsigned int ExpirationTick; // eax

  ExpirationTick = IppNeighborSetComputeNextExpirationTick(a1, a2);
  IppTimerUpdateNextExpirationTick(a2, ExpirationTick);
}
