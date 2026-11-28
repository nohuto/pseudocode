/*
 * XREFs of IppLbLogAndDropPackets @ 0x1C0192B80
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C003F5A0 (IppDispatchSendPacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C0047C10 (IppLoopbackEnqueue.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C004850C (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppCreateLoopbackSplitList @ 0x1C00A29B0 (IppCreateLoopbackSplitList.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C0087D14 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C00B7DB8 (IppDiscardSendPackets.c)
 */

void __fastcall IppLbLogAndDropPackets(__int64 a1, _QWORD *a2, int a3, int a4)
{
  _QWORD *i; // rdi

  for ( i = a2; i; i = (_QWORD *)*i )
    IppDiscardSendPackets(a1, (__int64)i, a3, 0, 0, 0, 3, a4);
  IppCompleteAndFreePacketList(a2, 0);
}
