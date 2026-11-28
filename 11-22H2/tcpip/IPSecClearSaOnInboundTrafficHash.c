/*
 * XREFs of IPSecClearSaOnInboundTrafficHash @ 0x1C025BE20
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C01A8A70 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaOnInboundTrafficHash(__int64 a1)
{
  *(_DWORD *)(a1 + 112) &= ~2u;
}
