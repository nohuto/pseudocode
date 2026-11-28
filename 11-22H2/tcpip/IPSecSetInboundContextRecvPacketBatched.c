/*
 * XREFs of IPSecSetInboundContextRecvPacketBatched @ 0x1C0268550
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01A20A8 (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetInboundContextRecvPacketBatched(_DWORD *a1)
{
  *a1 |= 0x20000000u;
}
