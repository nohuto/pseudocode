/*
 * XREFs of IPSecIsOutboundContextTransport @ 0x1C02566F6
 * Callers:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C01A9C54 (IPSecGetTransportFilterIdFromOutboundContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransport(_DWORD *a1)
{
  return *a1 & 4;
}
