/*
 * XREFs of TcpStopModule @ 0x1C0144E90
 * Callers:
 *     <none>
 * Callees:
 *     TcpUninitializeFastopenKeyGeneration @ 0x1C014B1A8 (TcpUninitializeFastopenKeyGeneration.c)
 */

__int64 TcpStopModule()
{
  TcpngStartedModules &= ~1uLL;
  RtlInvokeStopRoutines(&TcpStartStopRoutines, 25LL, &TcpStartedModules);
  return TcpUninitializeFastopenKeyGeneration();
}
