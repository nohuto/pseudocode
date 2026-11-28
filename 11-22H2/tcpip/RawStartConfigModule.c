/*
 * XREFs of RawStartConfigModule @ 0x1C00CDB80
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00CDBB0 (InetStartNsiProvider.c)
 */

__int64 RawStartConfigModule()
{
  __int64 result; // rax

  result = InetStartNsiProvider(&RawInetTransport, &RawNsiInterfaceDispatch);
  if ( (int)result >= 0 )
    RawStartedModules |= 0x20uLL;
  return result;
}
