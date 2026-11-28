/*
 * XREFs of InetGetClientProcess @ 0x1C00C14C0
 * Callers:
 *     TcpCreateListener @ 0x1C0058158 (TcpCreateListener.c)
 *     TcpCreateAndConnectTcb @ 0x1C006BEEC (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1C006D724 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C006DE74 (UdpCreateEndpoint.c)
 *     RawCreateEndpoint @ 0x1C00A1210 (RawCreateEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetGetClientProcess(__int64 a1)
{
  __int64 v1; // rcx

  if ( (unsigned int)KeIsExecutingDpc(a1) )
    return TcpipSystemProcess;
  else
    return PsGetCurrentProcess(v1);
}
