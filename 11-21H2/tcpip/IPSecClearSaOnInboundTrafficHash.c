/*
 * XREFs of IPSecClearSaOnInboundTrafficHash @ 0x1C02517FC
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C019B7D0 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaOnInboundTrafficHash(__int64 a1)
{
  *(_DWORD *)(a1 + 112) &= ~2u;
}
