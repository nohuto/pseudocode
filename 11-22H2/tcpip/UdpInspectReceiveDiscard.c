/*
 * XREFs of UdpInspectReceiveDiscard @ 0x1C005DC40
 * Callers:
 *     UdpBeginDelivery @ 0x1C005C3BC (UdpBeginDelivery.c)
 *     UdpDiscardDatagrams @ 0x1C005DB58 (UdpDiscardDatagrams.c)
 *     UdpReceiveDatagrams @ 0x1C005EFB0 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C00605D0 (UdpDeliverDatagrams.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C005DCC8 (InetInspectReceiveDiscard.c)
 *     UdpLogPacketDiscard @ 0x1C005E9E8 (UdpLogPacketDiscard.c)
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
