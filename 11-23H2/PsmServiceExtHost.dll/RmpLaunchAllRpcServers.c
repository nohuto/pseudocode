/*
 * XREFs of RmpLaunchAllRpcServers
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     __security_check_cookie
 *     RmpLaunchRpcServer
 *     RmpShutdownRpcServer
 */

__int64 RmpLaunchAllRpcServers()
{
  unsigned int v0; // edi
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 v3; // rbp
  _UNKNOWN ***v4; // rdi
  void *v5; // rdx
  int v6; // ebx
  void **v7; // rdi
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-38h] BYREF
  void *v10[2]; // [rsp+28h] [rbp-30h] BYREF
  __int128 v11; // [rsp+38h] [rbp-20h]

  v0 = 0;
  *(_OWORD *)v10 = 0LL;
  v1 = 0LL;
  v11 = 0LL;
  v2 = 4LL;
  do
  {
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(RmpRpcSddlStrings[v1], 1u, &SecurityDescriptor, 0LL) )
    {
      v10[v1] = 0LL;
      goto LABEL_18;
    }
    ++v0;
    v10[v1++] = SecurityDescriptor;
  }
  while ( v0 < 4 );
  if ( RpcServerUseProtseqW((RPC_WSTR)L"ncalrpc", 0xAu, v10[0]) )
  {
LABEL_18:
    v6 = -1073741823;
    goto LABEL_10;
  }
  v3 = 0LL;
  v4 = &RmpRpcBindings;
  while ( 1 )
  {
    v5 = *((_DWORD *)v4 + 2) == 4 ? 0LL : v10[*((int *)v4 + 2)];
    v6 = RmpLaunchRpcServer(**v4, (__int64)v5, v10[0], (RPC_BINDING_VECTOR **)&(&(&RmpRpcBindings)[2 * v3 + 2])[v3]);
    if ( v6 < 0 )
    {
      break;
    }
    v3 = (unsigned int)(v3 + 1);
    v4 += 3;
    if ( (unsigned int)v3 >= 0xB )
    {
      goto LABEL_10;
    }
  }
  RmpShutdownRpcServer();
LABEL_10:
  v7 = v10;
  do
  {
    if ( *v7 )
    {
      LocalFree(*v7);
    }
    ++v7;
    --v2;
  }
  while ( v2 );
  return (unsigned int)v6;
}
