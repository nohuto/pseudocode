/*
 * XREFs of InetStopTlProviderTransport
 * Callers:
 *     RawStopProviderModule
 *     TcpStopProviderModule
 *     UdpStopProviderModule
 * Callees:
 *     InetDereferenceTransport
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
