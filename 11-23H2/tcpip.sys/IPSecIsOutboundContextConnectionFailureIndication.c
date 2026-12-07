/*
 * XREFs of IPSecIsOutboundContextConnectionFailureIndication
 * Callers:
 *     IPSecInitiateTransportKeying
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextConnectionFailureIndication(_DWORD *a1)
{
  return *a1 & 0x100;
}
