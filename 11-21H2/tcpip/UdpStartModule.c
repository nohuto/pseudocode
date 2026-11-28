/*
 * XREFs of UdpStartModule @ 0x1C00C6360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStartModule()
{
  __int64 result; // rax

  word_1C0213956 = 384;
  result = RtlInvokeStartRoutines(&UdpStartStopRoutines, 10LL, &UdpStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 2uLL;
  return result;
}
