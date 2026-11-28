/*
 * XREFs of ?UnregisterRpcEndpoint@ApiServer@Diagnostics@Microsoft@@IEAAJPEAX@Z @ 0x1802DC45C
 * Callers:
 *     ?UnregisterRpcEndpoints@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801EC450 (-UnregisterRpcEndpoints@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UnregisterRpcEndpoints@ApiServer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802DC4C0 (-UnregisterRpcEndpoints@ApiServer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::UnregisterRpcEndpoint(
        Microsoft::Diagnostics::ApiServer *this,
        void *a2)
{
  RPC_STATUS v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RpcServerUnregisterIfEx(a2, 0LL, 1);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80010000;
  if ( (v3 & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8E,
    (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
    (const char *)v3);
  return v3;
}
