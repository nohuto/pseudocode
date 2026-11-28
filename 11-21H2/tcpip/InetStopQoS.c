/*
 * XREFs of InetStopQoS @ 0x1C01CB5B0
 * Callers:
 *     TcpStopQoSClientModule @ 0x1C0143700 (TcpStopQoSClientModule.c)
 *     UdpStopQoSClientModule @ 0x1C0146B00 (UdpStopQoSClientModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C012D068 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopQoS(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 424));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 424));
  *(_QWORD *)(a1 + 424) = 0LL;
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
