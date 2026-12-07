/*
 * XREFs of IppFlushDropQueue
 * Callers:
 *     IpFlcDeleteInterface
 *     IppResolveNeighbor
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppDiscardSendPackets
 *     IppSendErrorListForDiscardReason
 */

void __fastcall IppFlushDropQueue(int *a1, _QWORD *a2, char a3)
{
  _QWORD *i; // rbx

  for ( i = a2; i; i = (_QWORD *)*i )
  {
    IppDiscardSendPackets((__int64)a1, (__int64)i, 261LL, 0, 0, 0, 3, -536854213);
  }
  IppSendErrorListForDiscardReason(a3, a1, a2, 129, 0);
  IppCompleteAndFreePacketList(a2, a3);
}
