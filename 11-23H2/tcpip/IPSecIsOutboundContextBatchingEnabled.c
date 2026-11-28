/*
 * XREFs of IPSecIsOutboundContextBatchingEnabled @ 0x1C02576E6
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C01A45F4 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextBatchingEnabled(_DWORD *a1)
{
  return *a1 & 0x8000000;
}
