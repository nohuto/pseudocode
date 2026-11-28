/*
 * XREFs of IPSecIsOutboundContextBatchingEnabled @ 0x1C025E2F0
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C0196694 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextBatchingEnabled(_DWORD *a1)
{
  return *a1 & 0x8000000;
}
