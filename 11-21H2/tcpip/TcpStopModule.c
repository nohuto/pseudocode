/*
 * XREFs of TcpStopModule @ 0x1C01335E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpUninitializeFastopenKeyGeneration @ 0x1C013ABAC (TcpUninitializeFastopenKeyGeneration.c)
 */

__int64 TcpStopModule()
{
  TcpngStartedModules &= ~1uLL;
  RtlInvokeStopRoutines(&TcpStartStopRoutines, 26LL, &TcpStartedModules);
  return TcpUninitializeFastopenKeyGeneration();
}
