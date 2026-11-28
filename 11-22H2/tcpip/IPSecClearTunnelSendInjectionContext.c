/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x1C0267464
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C005D530 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     IPSecPacketClearContextSendPass2 @ 0x1C01A1E3C (IPSecPacketClearContextSendPass2.c)
 */

_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
