/*
 * XREFs of IPsecTunnelSendPacketQueueWorker @ 0x1C019C550
 * Callers:
 *     <none>
 * Callees:
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C019C030 (IPSecNlSendTunnelDatagramBatched.c)
 */

void __fastcall IPsecTunnelSendPacketQueueWorker(__int64 a1, __int64 a2)
{
  if ( a2 )
    *(_BYTE *)(a2 + 360) = 1;
  IPSecNlSendTunnelDatagramBatched((__int64 *)a2);
}
