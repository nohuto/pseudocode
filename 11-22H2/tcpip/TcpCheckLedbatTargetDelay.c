/*
 * XREFs of TcpCheckLedbatTargetDelay @ 0x1C00C6A00
 * Callers:
 *     TcpReloadRegistryConfig @ 0x1C00C8858 (TcpReloadRegistryConfig.c)
 * Callees:
 *     <none>
 */

__int64 TcpCheckLedbatTargetDelay()
{
  __int16 v0; // ax
  __int64 v2; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( (int)NetioOpenKey(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              &v2) >= 0 )
  {
    if ( (int)NetioQueryValueKey(v2, L"LedbatTargetDelay", 4LL) < 0 || (unsigned int)(MEMORY[0] - 1) > 0x7FFE )
      v0 = 60;
    else
      v0 = MEMORY[0];
    LedbatTargetDelay = v0;
  }
  return NetioCloseKey(&v2);
}
