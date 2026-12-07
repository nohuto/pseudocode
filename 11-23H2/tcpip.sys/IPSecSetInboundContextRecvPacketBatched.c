/*
 * XREFs of IPSecSetInboundContextRecvPacketBatched
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetInboundContextRecvPacketBatched(_DWORD *a1)
{
  *a1 |= 0x20000000u;
}
