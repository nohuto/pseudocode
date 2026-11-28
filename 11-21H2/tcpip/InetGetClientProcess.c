/*
 * XREFs of InetGetClientProcess @ 0x1C00829C0
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C004724C (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1C0081784 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0082074 (UdpCreateEndpoint.c)
 *     RawCreateEndpoint @ 0x1C00A87C0 (RawCreateEndpoint.c)
 *     TcpCreateListener @ 0x1C00AC3A8 (TcpCreateListener.c)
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
