/*
 * XREFs of InetStopNlClientTransport @ 0x1C012D17C
 * Callers:
 *     TcpStopNetworkModule @ 0x1C0143890 (TcpStopNetworkModule.c)
 *     UdpStopNetworkModule @ 0x1C0146BE0 (UdpStopNetworkModule.c)
 *     RawStopNetworkModule @ 0x1C0147CC0 (RawStopNetworkModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C012D068 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
