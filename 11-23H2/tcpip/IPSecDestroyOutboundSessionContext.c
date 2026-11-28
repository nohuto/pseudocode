/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x1C0269330
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C01AA70C (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C026934C (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(void *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1);
}
