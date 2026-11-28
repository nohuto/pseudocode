/*
 * XREFs of InetStopTlProviderTransport @ 0x1C012D1C0
 * Callers:
 *     TcpStopProviderModule @ 0x1C013BBA0 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x1C01460E0 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1C0147560 (RawStopProviderModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C012D068 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
