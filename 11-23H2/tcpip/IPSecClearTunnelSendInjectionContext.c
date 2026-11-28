/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x1C02684B4
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C005DCB0 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     IPSecPacketClearContextSendPass2 @ 0x1C01A2B9C (IPSecPacketClearContextSendPass2.c)
 */

_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
