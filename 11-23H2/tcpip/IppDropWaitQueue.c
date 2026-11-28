/*
 * XREFs of IppDropWaitQueue @ 0x1C018162C
 * Callers:
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C0095F28 (IppUninitializeNeighbor.c)
 * Callees:
 *     IppDiscardSendPackets @ 0x1C00B7DB8 (IppDiscardSendPackets.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C0181D9C (IppNeighborSetStartOrContinueTimer.c)
 */

__int64 __fastcall IppDropWaitQueue(_QWORD *a1, _QWORD *a2, unsigned int a3)
{
  IppDiscardSendPackets(*(_QWORD *)(*a1 + 40LL), (__int64)a2, 260, 0, 0, 0, 3, -536854214);
  *(_DWORD *)(a2[1] + 140LL) = 0;
  *a2 = a1[41];
  a1[41] = a2;
  return IppNeighborSetStartOrContinueTimer(a1 + 39, a3);
}
