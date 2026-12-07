/*
 * XREFs of InetStopQoS
 * Callers:
 *     TcpStopQoSClientModule
 *     UdpStopQoSClientModule
 * Callees:
 *     InetDereferenceTransport
 */

__int64 __fastcall InetStopQoS(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 424));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 424));
  *(_QWORD *)(a1 + 424) = 0LL;
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
