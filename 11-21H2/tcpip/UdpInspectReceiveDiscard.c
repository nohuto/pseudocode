/*
 * XREFs of UdpInspectReceiveDiscard @ 0x1C0146A40
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0017620 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C001A340 (UdpDeliverDatagrams.c)
 *     UdpDiscardDatagrams @ 0x1C001C404 (UdpDiscardDatagrams.c)
 *     UdpBeginDelivery @ 0x1C0044EC8 (UdpBeginDelivery.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C001C370 (InetInspectReceiveDiscard.c)
 *     UdpLogPacketDiscard @ 0x1C001C504 (UdpLogPacketDiscard.c)
 */

__int64 __fastcall UdpInspectReceiveDiscard(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        _QWORD *a4,
        int a5,
        unsigned int a6,
        int a7)
{
  UdpLogPacketDiscard(a1, a4, a6, a7);
  return InetInspectReceiveDiscard(*(_WORD *)(a1 + 24), 17, a2, a3, (__int64)a4, a5, a6);
}
