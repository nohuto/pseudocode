/*
 * XREFs of IPSecSetOutboundContextBatchingEnabled @ 0x1C02695B8
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C01AA70C (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetOutboundContextBatchingEnabled(_DWORD *a1)
{
  *a1 |= 0x8000000u;
}
