/*
 * XREFs of InetGetClientProcess
 * Callers:
 *     RawCreateEndpoint
 *     TcpCreateAndConnectTcb
 *     TcpCreateEndpoint
 *     TcpCreateListener
 *     UdpCreateEndpoint
 * Callees:
 *     <none>
 */

__int64 InetGetClientProcess()
{
  __int64 v0; // rcx

  if ( KeIsExecutingDpc() )
  {
    return TcpipSystemProcess;
  }
  else
  {
    return PsGetCurrentProcess(v0);
  }
}
