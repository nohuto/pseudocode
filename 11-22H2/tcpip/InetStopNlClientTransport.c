/*
 * XREFs of InetStopNlClientTransport @ 0x1C0140ABC
 * Callers:
 *     TcpStopNetworkModule @ 0x1C0153BB0 (TcpStopNetworkModule.c)
 *     UdpStopNetworkModule @ 0x1C0159110 (UdpStopNetworkModule.c)
 *     RawStopNetworkModule @ 0x1C015A190 (RawStopNetworkModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C01409AC (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
