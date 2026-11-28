/*
 * XREFs of IPSecGetIPHeaderFromNetBufferList @ 0x1C0257ED4
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C01A3774 (IpSecNLFramedPacketIndication.c)
 *     IPsecReceiveSecureNbl @ 0x1C01A40F0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1C0257E9C (IPSecGetIPHeaderFromNetBuffer.c)
 */

PVOID __fastcall IPSecGetIPHeaderFromNetBufferList(__int64 a1, void *a2, int a3)
{
  return IPSecGetIPHeaderFromNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), a2, a3);
}
