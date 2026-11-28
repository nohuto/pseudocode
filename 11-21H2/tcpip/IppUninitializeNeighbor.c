/*
 * XREFs of IppUninitializeNeighbor @ 0x1C009D380
 * Callers:
 *     IppFreePacket @ 0x1C0036380 (IppFreePacket.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C009185C (IppDeleteNeighborsUnderNSLock.c)
 *     IppResetNeighborUnderLock @ 0x1C009D32C (IppResetNeighborUnderLock.c)
 * Callees:
 *     TtStopTimer @ 0x1C003E6BC (TtStopTimer.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C0093D7C (IppRemoveNeighborFromNSQueue.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C00CED08 (IppInspectNeighborDiscoveryComplete.c)
 *     IppDropWaitQueue @ 0x1C0172F2C (IppDropWaitQueue.c)
 */

char __fastcall IppUninitializeNeighbor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 *v4; // rdx
  __int64 v6; // r9
  char v7; // al
  char result; // al

  v3 = *(_QWORD *)(a1 + 8);
  v4 = (__int64 *)(a1 + 72);
  if ( (__int64 *)*v4 != v4 )
  {
    TtStopTimer(*(_QWORD *)(v3 + 336), v4);
    *(_BYTE *)(a1 + 71) = 0;
    IppRemoveNeighborFromNSQueue(a1);
  }
  v6 = *(_QWORD *)(a1 + 96);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_BYTE *)(a1 + 70) = 0;
    IppDropWaitQueue(v3, v6, MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4);
  }
  v7 = *(_BYTE *)(a1 + 69);
  if ( (v7 & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0LL, a3, v6);
    v7 = *(_BYTE *)(a1 + 69) & 0xEF;
  }
  result = v7 & 0xBF;
  *(_BYTE *)(a1 + 69) = result;
  return result;
}
