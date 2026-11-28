/*
 * XREFs of InetGetClientProcess @ 0x1C00C0B90
 * Callers:
 *     TcpCreateListener @ 0x1C00579C8 (TcpCreateListener.c)
 *     TcpCreateAndConnectTcb @ 0x1C006B66C (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1C006CEB4 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C006D564 (UdpCreateEndpoint.c)
 *     RawCreateEndpoint @ 0x1C00A0A90 (RawCreateEndpoint.c)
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
