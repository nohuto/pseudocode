/*
 * XREFs of WsdpContainerBindClient @ 0x14009A508
 * Callers:
 *     _WsdpInitiateShutdownHelper @ 0x14009A6DC (_WsdpInitiateShutdownHelper.c)
 * Callees:
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

__int64 __fastcall WsdpContainerBindClient(RPC_BINDING_HANDLE *Binding)
{
  unsigned __int32 v2; // ebx
  RPC_WSTR StringBinding; // [rsp+40h] [rbp-38h] BYREF
  RPC_WSTR ServerPrincName; // [rsp+48h] [rbp-30h] BYREF
  RPC_SECURITY_QOS SecurityQOS; // [rsp+50h] [rbp-28h] BYREF

  StringBinding = 0LL;
  ServerPrincName = 0LL;
  v2 = RpcStringBindingComposeW(
         0LL,
         (RPC_WSTR)L"ncacn_hvsocket",
         (RPC_WSTR)L"parent",
         (RPC_WSTR)L"a3cd0ec6-ef01-4cb3-8c2e-bfcc25d84945",
         0LL,
         &StringBinding);
  if ( !v2 )
  {
    v2 = RpcBindingFromStringBindingW(StringBinding, Binding);
    if ( !v2 )
    {
      SecurityQOS.Version = 1;
      SecurityQOS.Capabilities = 0;
      SecurityQOS.ImpersonationType = 3;
      SecurityQOS.IdentityTracking = 1;
      v2 = RpcMgmtInqServerPrincNameW(*Binding, 9u, &ServerPrincName);
      if ( !v2 )
        v2 = RpcBindingSetAuthInfoExW(*Binding, ServerPrincName, 6u, 9u, 0LL, 0, &SecurityQOS);
    }
  }
  if ( StringBinding )
    RpcStringFreeW(&StringBinding);
  if ( ServerPrincName )
    RpcStringFreeW(&ServerPrincName);
  return v2;
}
