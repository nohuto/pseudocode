/*
 * XREFs of IppStartNeighborTimer @ 0x1C00A39A0
 * Callers:
 *     IppUpdateNeighbor @ 0x1C001C9EC (IppUpdateNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C0078BD8 (IppNeighborSetTimeout.c)
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     IppProbeNeighborReachability @ 0x1C0181E5C (IppProbeNeighborReachability.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     TtStartTimerEx @ 0x1C00AAC40 (TtStartTimerEx.c)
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
