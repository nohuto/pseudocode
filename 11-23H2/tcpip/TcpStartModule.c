/*
 * XREFs of TcpStartModule @ 0x1C00C9670
 * Callers:
 *     <none>
 * Callees:
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00C3550 (TcpInitializeFastopenKeyGeneration.c)
 *     TcpReloadRegistryConfig @ 0x1C00C9188 (TcpReloadRegistryConfig.c)
 */

__int64 TcpStartModule()
{
  __int64 result; // rax

  dword_1C021D85A = 21496104;
  TcpInitializeFastopenKeyGeneration();
  TcpReloadRegistryConfig(1);
  result = RtlInvokeStartRoutines(&TcpStartStopRoutines, 25LL, &TcpStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 1uLL;
  return result;
}
