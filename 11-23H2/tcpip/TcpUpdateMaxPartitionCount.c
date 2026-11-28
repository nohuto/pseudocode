/*
 * XREFs of TcpUpdateMaxPartitionCount @ 0x1C00C73EC
 * Callers:
 *     TcpReloadRegistryConfig @ 0x1C00C9188 (TcpReloadRegistryConfig.c)
 * Callees:
 *     TcpRepartitionState @ 0x1C00C8E78 (TcpRepartitionState.c)
 */

__int64 __fastcall TcpUpdateMaxPartitionCount(char a1)
{
  int v2; // ebx
  int v3; // eax
  _DWORD v5[4]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v6; // [rsp+88h] [rbp+38h] BYREF

  v6 = 0LL;
  v2 = MaxPartitionCount;
  if ( (int)NetioOpenKey(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              &v6) >= 0 )
  {
    if ( (int)NetioQueryValueKey(v6, L"TcpMaxPartitionCount", 4LL) < 0 || (v3 = MEMORY[0]) == 0 )
      v3 = -1;
    MaxPartitionCount = v3;
    if ( !a1 && v3 != v2 )
    {
      v5[0] = 0;
      v5[1] = v3;
      TcpRepartitionState(v5);
    }
  }
  return NetioCloseKey(&v6);
}
