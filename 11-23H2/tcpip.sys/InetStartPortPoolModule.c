/*
 * XREFs of InetStartPortPoolModule
 * Callers:
 *     <none>
 * Callees:
 *     PtClientInitialize
 */

__int64 InetStartPortPoolModule()
{
  __int64 result; // rax

  result = 0LL;
  if ( TcpipPortTrackerMode[0] )
  {
    result = PtClientInitialize();
    if ( (int)result >= 0 )
    {
      PortTrackerEnabled = 1;
    }
  }
  return result;
}
