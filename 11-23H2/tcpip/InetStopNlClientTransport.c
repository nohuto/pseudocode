/*
 * XREFs of InetStopNlClientTransport @ 0x1C01415DC
 * Callers:
 *     TcpStopNetworkModule @ 0x1C0154330 (TcpStopNetworkModule.c)
 *     UdpStopNetworkModule @ 0x1C0159CD0 (UdpStopNetworkModule.c)
 *     RawStopNetworkModule @ 0x1C015AD50 (RawStopNetworkModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C01414CC (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
