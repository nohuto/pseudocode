/*
 * XREFs of TcpUpdateMaxPartitionCount
 * Callers:
 *     TcpReloadRegistryConfig
 * Callees:
 *     TcpRepartitionState
 */

__int64 __fastcall TcpUpdateMaxPartitionCount(char a1)
{
  int v2; // ebx
  int ValueKey; // eax
  PVOID v4; // rcx
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-30h]
  _DWORD v8[4]; // [rsp+40h] [rbp-10h] BYREF
  int v9; // [rsp+78h] [rbp+28h] BYREF
  PVOID P; // [rsp+80h] [rbp+30h] BYREF
  __int64 v11; // [rsp+88h] [rbp+38h] BYREF

  v11 = 0LL;
  P = 0LL;
  v9 = 0;
  v2 = MaxPartitionCount;
  if ( (int)NetioOpenKey(
              (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              (__int64)&v11) < 0 )
  {
    goto LABEL_12;
  }
  LODWORD(v7) = 1684171860;
  ValueKey = NetioQueryValueKey(v11, (__int64)L"TcpMaxPartitionCount", 4LL, 64LL, v7, (__int64)&P, (__int64)&v9);
  v4 = P;
  if ( ValueKey < 0 || (v5 = *(_DWORD *)P) == 0 )
  {
    v5 = -1;
  }
  MaxPartitionCount = v5;
  if ( !a1 && v5 != v2 )
  {
    v8[0] = 0;
    v8[1] = v5;
    TcpRepartitionState(v8);
LABEL_12:
    v4 = P;
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return NetioCloseKey((__int64)&v11);
}
