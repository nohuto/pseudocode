/*
 * XREFs of IPSecIsSaTunnelMode @ 0x1C0252864
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0194FC0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IpSecNLFramedPacketIndication @ 0x1C0196694 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaTunnelMode(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x100;
}
