/*
 * XREFs of IPsecDoesPolicyNeedFwdStateTracking @ 0x1C0269D70
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4 @ 0x1C01A75A0 (IPSecForwardOutboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6 @ 0x1C01A7640 (IPSecForwardOutboundTunnelFilterCalloutNotifyV6.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPsecDoesPolicyNeedFwdStateTracking(__int64 a1)
{
  return *(_DWORD *)(a1 + 64) == 4 || (**(_DWORD **)(a1 + 72) & 0x1C00) != 0;
}
