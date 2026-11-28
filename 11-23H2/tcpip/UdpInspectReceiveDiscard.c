/*
 * XREFs of UdpInspectReceiveDiscard @ 0x1C005E3C0
 * Callers:
 *     UdpBeginDelivery @ 0x1C005CB3C (UdpBeginDelivery.c)
 *     UdpDiscardDatagrams @ 0x1C005E2D8 (UdpDiscardDatagrams.c)
 *     UdpReceiveDatagrams @ 0x1C005F730 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0060D50 (UdpDeliverDatagrams.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C005E448 (InetInspectReceiveDiscard.c)
 *     UdpLogPacketDiscard @ 0x1C005F168 (UdpLogPacketDiscard.c)
 */

__int64 __fastcall UdpInspectReceiveDiscard(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        unsigned int a7)
{
  UdpLogPacketDiscard(a1, a4, a6, a7);
  return InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17LL, a2, a3, a4, a5, a6);
}
