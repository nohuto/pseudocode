/*
 * XREFs of IPsecRecvPacketQueueWorker @ 0x1C01A3FB0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecRecvPacketBatched @ 0x1C01A2BE0 (IPSecRecvPacketBatched.c)
 */

void __fastcall IPsecRecvPacketQueueWorker(__int64 a1, void *a2)
{
  IPSecRecvPacketBatched(a2);
}
