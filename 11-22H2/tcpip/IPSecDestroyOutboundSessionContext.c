/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x1C02682E0
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C01A985C (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C02682FC (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(void *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1);
}
