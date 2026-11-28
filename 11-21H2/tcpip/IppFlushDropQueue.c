/*
 * XREFs of IppFlushDropQueue @ 0x1C0173054
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C003E2D8 (IppNeighborSetTimeout.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IpFlcDeleteInterface @ 0x1C0090850 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C00676C4 (IppSendErrorListForDiscardReason.c)
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C0180A80 (IppDiscardSendPackets.c)
 */

void __fastcall IppFlushDropQueue(int *a1, _SLIST_ENTRY *a2, char a3)
{
  _SLIST_ENTRY *i; // rbx

  for ( i = a2; i; i = i->Next )
    IppDiscardSendPackets((_DWORD)a1, (_DWORD)i, 261, 0, 0, 0, 3, -536854213);
  IppSendErrorListForDiscardReason(a3, a1, a2, 129, 0);
  IppCompleteAndFreePacketList(a2, a3);
}
