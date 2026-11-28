/*
 * XREFs of InetStopPortPoolModule @ 0x1C012BB50
 * Callers:
 *     <none>
 * Callees:
 *     PtClientUninitialize @ 0x1C01C3EA0 (PtClientUninitialize.c)
 */

__int64 InetStopPortPoolModule()
{
  __int64 result; // rax

  if ( PortTrackerEnabled )
  {
    result = PtClientUninitialize();
    PortTrackerEnabled = 0;
  }
  return result;
}
