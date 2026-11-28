/*
 * XREFs of IPSecIsOutboundContextTransport @ 0x1C025E350
 * Callers:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C019C5A8 (IPSecGetTransportFilterIdFromOutboundContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransport(_DWORD *a1)
{
  return *a1 & 4;
}
