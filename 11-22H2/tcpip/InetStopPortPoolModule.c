/*
 * XREFs of InetStopPortPoolModule @ 0x1C013F3E0
 * Callers:
 *     <none>
 * Callees:
 *     PtClientUninitialize @ 0x1C01CC5D8 (PtClientUninitialize.c)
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
