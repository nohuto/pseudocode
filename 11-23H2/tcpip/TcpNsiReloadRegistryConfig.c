/*
 * XREFs of TcpNsiReloadRegistryConfig @ 0x1C01434D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpReloadRegistryConfig @ 0x1C00C9188 (TcpReloadRegistryConfig.c)
 */

__int64 __fastcall TcpNsiReloadRegistryConfig(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
    return 3221225485LL;
  TcpReloadRegistryConfig(0);
  return 0LL;
}
