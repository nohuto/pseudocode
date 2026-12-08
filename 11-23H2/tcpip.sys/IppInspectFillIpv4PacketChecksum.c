/*
 * XREFs of IppInspectFillIpv4PacketChecksum
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppDispatchSendPacketHelper
 *     IppTranslateTransmitToReceiveOOBs
 * Callees:
 *     Ipv4pFillPacketChecksum
 */

unsigned __int16 __fastcall IppInspectFillIpv4PacketChecksum(__int64 a1)
{
  return Ipv4pFillPacketChecksum((_NET_BUFFER *)a1);
}
