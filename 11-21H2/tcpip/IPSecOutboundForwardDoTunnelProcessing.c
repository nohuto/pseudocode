/*
 * XREFs of IPSecOutboundForwardDoTunnelProcessing @ 0x1C0256008
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C0254830 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C02549A0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     IpIsPacketFragmentGrouped @ 0x1C0192C2C (IpIsPacketFragmentGrouped.c)
 */

bool __fastcall IPSecOutboundForwardDoTunnelProcessing(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)(a3 + 8);
  return *(_DWORD *)(v3 + 144) == 3 && (*(_DWORD *)(v3 + 152) & 0x40) != 0 || !IpIsPacketFragmentGrouped(a1, a2);
}
