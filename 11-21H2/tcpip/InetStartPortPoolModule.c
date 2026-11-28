/*
 * XREFs of InetStartPortPoolModule @ 0x1C00C6670
 * Callers:
 *     <none>
 * Callees:
 *     PtClientInitialize @ 0x1C01C3C5C (PtClientInitialize.c)
 */

__int64 InetStartPortPoolModule()
{
  __int64 result; // rax

  result = 0LL;
  if ( TcpipPortTrackerMode )
  {
    result = PtClientInitialize();
    if ( (int)result >= 0 )
      PortTrackerEnabled = 1;
  }
  return result;
}
