/*
 * XREFs of IPSecOutboundForwardDoTunnelProcessing @ 0x1C0260530
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C025ED80 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C025EEF0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     IpIsPacketFragmentGrouped @ 0x1C019FD68 (IpIsPacketFragmentGrouped.c)
 */

bool __fastcall IPSecOutboundForwardDoTunnelProcessing(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)(a3 + 8);
  return *(_DWORD *)(v3 + 144) == 3 && (*(_DWORD *)(v3 + 152) & 0x40) != 0 || IpIsPacketFragmentGrouped(a1, a2) == 0;
}
