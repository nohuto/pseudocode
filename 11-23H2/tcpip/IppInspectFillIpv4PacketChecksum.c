/*
 * XREFs of IppInspectFillIpv4PacketChecksum @ 0x1C01AE570
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C003F5A0 (IppDispatchSendPacketHelper.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C004850C (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppTranslateTransmitToReceiveOOBs @ 0x1C00AD3C8 (IppTranslateTransmitToReceiveOOBs.c)
 * Callees:
 *     Ipv4pFillPacketChecksum @ 0x1C00E1854 (Ipv4pFillPacketChecksum.c)
 */

unsigned __int16 __fastcall IppInspectFillIpv4PacketChecksum(__int64 a1)
{
  return Ipv4pFillPacketChecksum(a1);
}
