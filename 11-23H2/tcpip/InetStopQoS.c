/*
 * XREFs of InetStopQoS @ 0x1C01D4BD0
 * Callers:
 *     TcpStopQoSClientModule @ 0x1C0154200 (TcpStopQoSClientModule.c)
 *     UdpStopQoSClientModule @ 0x1C0159BF0 (UdpStopQoSClientModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C01414CC (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopQoS(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 424));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 424));
  *(_QWORD *)(a1 + 424) = 0LL;
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
