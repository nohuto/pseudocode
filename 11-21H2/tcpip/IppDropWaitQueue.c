/*
 * XREFs of IppDropWaitQueue @ 0x1C0172F2C
 * Callers:
 *     IppNeighborTimeout @ 0x1C003D748 (IppNeighborTimeout.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C009D380 (IppUninitializeNeighbor.c)
 * Callees:
 *     IppNeighborSetStartOrContinueTimer @ 0x1C01734AC (IppNeighborSetStartOrContinueTimer.c)
 *     IppDiscardSendPackets @ 0x1C0180A80 (IppDiscardSendPackets.c)
 */

__int64 __fastcall IppDropWaitQueue(_QWORD *a1, _QWORD *a2, unsigned int a3)
{
  IppDiscardSendPackets(*(_QWORD *)(*a1 + 40LL), (_DWORD)a2, 260, 0, 0, 0, 3, -536854214);
  *(_DWORD *)(a2[1] + 140LL) = 0;
  *a2 = a1[41];
  a1[41] = a2;
  return IppNeighborSetStartOrContinueTimer(a1 + 39, a3);
}
