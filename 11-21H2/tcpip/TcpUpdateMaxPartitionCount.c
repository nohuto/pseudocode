/*
 * XREFs of TcpUpdateMaxPartitionCount @ 0x1C00B7300
 * Callers:
 *     TcpReloadRegistryConfig @ 0x1C00B6E84 (TcpReloadRegistryConfig.c)
 * Callees:
 *     TcpRepartitionState @ 0x1C00B73CC (TcpRepartitionState.c)
 */

__int64 __fastcall TcpUpdateMaxPartitionCount(char a1)
{
  int v2; // ebx
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  PVOID v7; // rcx
  int v8; // eax
  _DWORD v10[4]; // [rsp+40h] [rbp-10h] BYREF
  int v11; // [rsp+78h] [rbp+28h] BYREF
  PVOID P; // [rsp+80h] [rbp+30h] BYREF
  __int64 v13; // [rsp+88h] [rbp+38h] BYREF

  v13 = 0LL;
  P = 0LL;
  v11 = 0;
  v2 = MaxPartitionCount;
  if ( (int)NetioOpenKey(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              &v13) < 0 )
    goto LABEL_12;
  v3 = NetioQueryValueKey(v13, L"TcpMaxPartitionCount", 4LL, 64LL, 1684171860, &P, &v11);
  v7 = P;
  if ( v3 < 0 || (v8 = *(_DWORD *)P) == 0 )
    v8 = -1;
  MaxPartitionCount = v8;
  if ( !a1 && v8 != v2 )
  {
    v10[0] = 0;
    v10[1] = v8;
    TcpRepartitionState(v10, v4, v5, v6);
LABEL_12:
    v7 = P;
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return NetioCloseKey(&v13);
}
