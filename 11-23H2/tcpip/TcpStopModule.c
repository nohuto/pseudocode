/*
 * XREFs of TcpStopModule @ 0x1C01459B0
 * Callers:
 *     <none>
 * Callees:
 *     TcpUninitializeFastopenKeyGeneration @ 0x1C014BCC8 (TcpUninitializeFastopenKeyGeneration.c)
 */

__int64 TcpStopModule()
{
  TcpngStartedModules &= ~1uLL;
  RtlInvokeStopRoutines(&TcpStartStopRoutines, 25LL, &TcpStartedModules);
  return TcpUninitializeFastopenKeyGeneration();
}
