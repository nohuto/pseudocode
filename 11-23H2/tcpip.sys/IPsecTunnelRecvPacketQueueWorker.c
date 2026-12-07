/*
 * XREFs of IPsecTunnelRecvPacketQueueWorker
 * Callers:
 *     <none>
 * Callees:
 *     IPSecRecvTunnelDatagramBatched
 */

void __fastcall IPsecTunnelRecvPacketQueueWorker(__int64 a1, _BYTE *a2)
{
  if ( a2 )
  {
    a2[28] = 1;
  }
  IPSecRecvTunnelDatagramBatched(a2);
}
