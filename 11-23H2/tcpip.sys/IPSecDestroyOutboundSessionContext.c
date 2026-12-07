/*
 * XREFs of IPSecDestroyOutboundSessionContext
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx
 */

void __fastcall IPSecDestroyOutboundSessionContext(_QWORD *a1)
{
  IPSecDestroyOutboundSessionContextEx(a1, 1);
}
