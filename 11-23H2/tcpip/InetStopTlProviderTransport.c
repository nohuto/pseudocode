/*
 * XREFs of InetStopTlProviderTransport @ 0x1C0141620
 * Callers:
 *     TcpStopProviderModule @ 0x1C014CD20 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x1C0159300 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1C015A640 (RawStopProviderModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C01414CC (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
