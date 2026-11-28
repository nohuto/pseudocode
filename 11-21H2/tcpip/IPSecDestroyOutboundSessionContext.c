/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x1C025E0A8
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C019C1EC (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C025E0C4 (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(_SLIST_ENTRY *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1);
}
