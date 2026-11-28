/*
 * XREFs of IPSecNsProcessOutboundSecurePacketCommon @ 0x1C0263D2C
 * Callers:
 *     IPSecNsProcessOutboundSecureIcmpPacket @ 0x1C0263C70 (IPSecNsProcessOutboundSecureIcmpPacket.c)
 *     IPSecNsProcessOutboundSecurePacketList @ 0x1C0263F60 (IPSecNsProcessOutboundSecurePacketList.c)
 * Callees:
 *     IPSecSetHeaderToNetBuffer @ 0x1C01A8140 (IPSecSetHeaderToNetBuffer.c)
 *     IPSecNsTranslateTransportHeaderHostToWire @ 0x1C02640E0 (IPSecNsTranslateTransportHeaderHostToWire.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecurePacketCommon(int a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h] BYREF

  v10 = 0LL;
  IPSecNsTranslateTransportHeaderHostToWire(a1, a4, a3, 0, a5, (__int64)&v9);
  return IPSecSetHeaderToNetBuffer(a1, a2, a3, (__int64)&v10);
}
