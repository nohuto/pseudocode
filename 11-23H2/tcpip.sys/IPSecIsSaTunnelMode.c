/*
 * XREFs of IPSecIsSaTunnelMode
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 *     IpSecNLFramedPacketIndication
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaTunnelMode(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x100;
}
