/*
 * XREFs of TcpStartModule @ 0x1C00B6E30
 * Callers:
 *     <none>
 * Callees:
 *     TcpReloadRegistryConfig @ 0x1C00B6E84 (TcpReloadRegistryConfig.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00BA758 (TcpInitializeFastopenKeyGeneration.c)
 */

__int64 TcpStartModule()
{
  __int64 v0; // rcx
  __int64 result; // rax

  dword_1C021395A = 21496104;
  TcpInitializeFastopenKeyGeneration();
  LOBYTE(v0) = 1;
  TcpReloadRegistryConfig(v0);
  result = RtlInvokeStartRoutines(&TcpStartStopRoutines, 26LL, &TcpStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 1uLL;
  return result;
}
