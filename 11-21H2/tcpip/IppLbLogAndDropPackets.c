/*
 * XREFs of IppLbLogAndDropPackets @ 0x1C0184244
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0033928 (IppDispatchSendPacketHelper.c)
 *     IppCreateLoopbackSplitList @ 0x1C003E8A8 (IppCreateLoopbackSplitList.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C003F210 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppLoopbackEnqueue @ 0x1C004008C (IppLoopbackEnqueue.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C0180A80 (IppDiscardSendPackets.c)
 */

void __fastcall IppLbLogAndDropPackets(__int64 a1, _SLIST_ENTRY *a2, int a3, int a4)
{
  _SLIST_ENTRY *i; // rdi

  for ( i = a2; i; i = i->Next )
    IppDiscardSendPackets(a1, (__int64)i, a3, 0, 0, 0, 3, a4);
  IppCompleteAndFreePacketList(a2, 0);
}
