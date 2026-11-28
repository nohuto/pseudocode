/*
 * XREFs of IppNeighborSetStartOrContinueTimer @ 0x1C0181D9C
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C0078BD8 (IppNeighborSetTimeout.c)
 *     IppDropWaitQueue @ 0x1C018162C (IppDropWaitQueue.c)
 *     IppFlushNeighborSet @ 0x1C0181850 (IppFlushNeighborSet.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C0017220 (IppNeighborSetComputeNextExpirationTick.c)
 */

void __fastcall IppNeighborSetStartOrContinueTimer(__int64 a1, unsigned int a2)
{
  unsigned int ExpirationTick; // eax

  ExpirationTick = IppNeighborSetComputeNextExpirationTick(a1, a2);
  IppTimerUpdateNextExpirationTick(a2, ExpirationTick);
}
