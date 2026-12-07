/*
 * XREFs of TcpStartDctcpModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartDctcpModule()
{
  TcpStartedModules |= 0x40000000uLL;
  return 0LL;
}
