/*
 * XREFs of IppStartNeighborTimer @ 0x1C00A3220
 * Callers:
 *     IppUpdateNeighbor @ 0x1C001C9AC (IppUpdateNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C0078238 (IppNeighborSetTimeout.c)
 *     IppResolveNeighbor @ 0x1C007ED9C (IppResolveNeighbor.c)
 *     IppProbeNeighborReachability @ 0x1C018111C (IppProbeNeighborReachability.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     TtStartTimerEx @ 0x1C00AA3C0 (TtStartTimerEx.c)
 */

void __fastcall IppStartNeighborTimer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int started; // eax

  v4 = a3;
  started = TtStartTimerEx(*(_QWORD *)(a1 + 24), a2 + 72, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(v4, started);
}
