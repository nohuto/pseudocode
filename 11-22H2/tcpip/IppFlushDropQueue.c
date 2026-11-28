/*
 * XREFs of IppFlushDropQueue @ 0x1C0180A74
 * Callers:
 *     IppResolveNeighbor @ 0x1C007ED9C (IppResolveNeighbor.c)
 *     IpFlcDeleteInterface @ 0x1C00888A0 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C0040390 (IppSendErrorListForDiscardReason.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087374 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C00B7488 (IppDiscardSendPackets.c)
 */

void __fastcall IppFlushDropQueue(int *a1, _QWORD *a2, char a3)
{
  _QWORD *i; // rbx

  for ( i = a2; i; i = (_QWORD *)*i )
    IppDiscardSendPackets((__int64)a1, (__int64)i, 261, 0, 0, 0, 3, -536854213);
  IppSendErrorListForDiscardReason(a3, a1, a2, 129, 0);
  IppCompleteAndFreePacketList(a2, a3);
}
