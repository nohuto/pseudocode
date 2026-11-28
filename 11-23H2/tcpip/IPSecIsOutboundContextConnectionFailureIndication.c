/*
 * XREFs of IPSecIsOutboundContextConnectionFailureIndication @ 0x1C0269504
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C01A27D0 (IPSecInitiateTransportKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextConnectionFailureIndication(_DWORD *a1)
{
  return *a1 & 0x100;
}
