/*
 * XREFs of TcpStartModule @ 0x1C00C8D40
 * Callers:
 *     <none>
 * Callees:
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00C2C20 (TcpInitializeFastopenKeyGeneration.c)
 *     TcpReloadRegistryConfig @ 0x1C00C8858 (TcpReloadRegistryConfig.c)
 */

__int64 TcpStartModule()
{
  __int64 result; // rax

  dword_1C021C85A = 21496104;
  TcpInitializeFastopenKeyGeneration();
  TcpReloadRegistryConfig(1);
  result = RtlInvokeStartRoutines(&TcpStartStopRoutines, 25LL, &TcpStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 1uLL;
  return result;
}
