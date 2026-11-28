/*
 * XREFs of InetStopTlProviderTransport @ 0x1C0140B00
 * Callers:
 *     TcpStopProviderModule @ 0x1C014C640 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x1C0158740 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1C0159A80 (RawStopProviderModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C01409AC (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
