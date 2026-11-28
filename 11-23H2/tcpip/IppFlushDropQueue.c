/*
 * XREFs of IppFlushDropQueue @ 0x1C01817B4
 * Callers:
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     IpFlcDeleteInterface @ 0x1C0089020 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C0040860 (IppSendErrorListForDiscardReason.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087D14 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C00B7DB8 (IppDiscardSendPackets.c)
 */

void __fastcall IppFlushDropQueue(int *a1, _QWORD *a2, char a3)
{
  _QWORD *i; // rbx

  for ( i = a2; i; i = (_QWORD *)*i )
    IppDiscardSendPackets((__int64)a1, (__int64)i, 261, 0, 0, 0, 3, -536854213);
  IppSendErrorListForDiscardReason(a3, a1, a2, 129, 0);
  IppCompleteAndFreePacketList(a2, a3);
}
