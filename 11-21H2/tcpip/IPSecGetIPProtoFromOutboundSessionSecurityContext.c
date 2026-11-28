/*
 * XREFs of IPSecGetIPProtoFromOutboundSessionSecurityContext @ 0x1C025E214
 * Callers:
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C019BD6C (IPSecAddSendDatagramToTunnelPacketQueue.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetIPProtoFromOutboundSessionSecurityContext(__int64 a1)
{
  return *(_DWORD *)(a1 + 8) != 4 ? 0x29 : 0;
}
