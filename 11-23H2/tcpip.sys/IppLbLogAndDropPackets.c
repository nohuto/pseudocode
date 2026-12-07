/*
 * XREFs of IppLbLogAndDropPackets
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppCreateLoopbackSplitList
 *     IppDispatchSendPacketHelper
 *     IppLoopbackEnqueue
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppDiscardSendPackets
 */

void __fastcall IppLbLogAndDropPackets(int a1, _QWORD *a2, int a3, int a4)
{
  _QWORD *i; // rdi

  for ( i = a2; i; i = (_QWORD *)*i )
  {
    IppDiscardSendPackets(a1, (_DWORD)i, a3, 0, 0, 0, 3, a4);
  }
  IppCompleteAndFreePacketList(a2, 0);
}
