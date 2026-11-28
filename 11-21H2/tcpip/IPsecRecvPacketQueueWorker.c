/*
 * XREFs of IPsecRecvPacketQueueWorker @ 0x1C01960C0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecRecvPacketBatched @ 0x1C0194DA0 (IPSecRecvPacketBatched.c)
 */

void __fastcall IPsecRecvPacketQueueWorker(__int64 a1, void *a2)
{
  IPSecRecvPacketBatched(a2);
}
