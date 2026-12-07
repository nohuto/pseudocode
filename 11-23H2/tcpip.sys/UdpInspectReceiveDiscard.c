/*
 * XREFs of UdpInspectReceiveDiscard
 * Callers:
 *     UdpBeginDelivery
 *     UdpDeliverDatagrams
 *     UdpDiscardDatagrams
 *     UdpReceiveDatagrams
 * Callees:
 *     InetInspectReceiveDiscard
 *     UdpLogPacketDiscard
 */

__int64 __fastcall UdpInspectReceiveDiscard(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int64 *a4,
        unsigned int a5,
        int a6,
        int a7)
{
  UdpLogPacketDiscard(a1, a4, a6, a7);
  return InetInspectReceiveDiscard(*(_WORD *)(a1 + 24), 17, a2, a3, (__int64)a4, a5, a6);
}
