/*
 * XREFs of TcpStartModule
 * Callers:
 *     <none>
 * Callees:
 *     TcpInitializeFastopenKeyGeneration
 *     TcpReloadRegistryConfig
 */

__int64 TcpStartModule()
{
  __int64 result; // rax

  dword_1C021D85A = 21496104;
  TcpInitializeFastopenKeyGeneration();
  TcpReloadRegistryConfig(1);
  result = RtlInvokeStartRoutines((__int64)&TcpStartStopRoutines, 25LL, (__int64)&TcpStartedModules);
  if ( (int)result >= 0 )
  {
    TcpngStartedModules |= 1uLL;
  }
  return result;
}
