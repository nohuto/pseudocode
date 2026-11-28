/*
 * XREFs of ?StopAcceptingApiCallsForEndpoint@ApiServer@Diagnostics@Microsoft@@IEAAJPEAX@Z @ 0x1802A0B24
 * Callers:
 *     ?StopAcceptingApiCalls@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E0C70 (-StopAcceptingApiCalls@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802A0AD0 (-StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RPC_BINDING_VECTOR@@P6AXPEAU1@@Z$1?WpRpcBindingVectorFree@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18029F80C (--1-$unique_storage@U-$resource_policy@PEAU_RPC_BINDING_VECTOR@@P6AXPEAU1@@Z$1-WpRpcBindingVecto.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::StopAcceptingApiCallsForEndpoint(
        Microsoft::Diagnostics::ApiServer *this,
        void *a2)
{
  RPC_STATUS v3; // eax
  signed int v4; // ebx
  __int64 v5; // rdx
  RPC_STATUS v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RPC_BINDING_VECTOR *BindingVector; // [rsp+30h] [rbp+8h] BYREF

  BindingVector = 0LL;
  v3 = RpcServerInqBindings(&BindingVector);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80010000;
  if ( v4 >= 0 )
  {
    v6 = RpcEpUnregister(a2, BindingVector, 0LL);
    v4 = v6;
    if ( v6 > 0 )
      v4 = (unsigned __int16)v6 | 0x80010000;
    if ( v4 >= 0 )
    {
      v4 = 0;
      goto LABEL_11;
    }
    v5 = 127LL;
  }
  else
  {
    v5 = 126LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
    (const char *)(unsigned int)v4);
LABEL_11:
  wil::details::unique_storage<wil::details::resource_policy<_RPC_BINDING_VECTOR *,void (*)(_RPC_BINDING_VECTOR *),&void wil::details::WpRpcBindingVectorFree(_RPC_BINDING_VECTOR *),wistd::integral_constant<unsigned __int64,0>,_RPC_BINDING_VECTOR *,_RPC_BINDING_VECTOR *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RPC_BINDING_VECTOR *,void (*)(_RPC_BINDING_VECTOR *),&void wil::details::WpRpcBindingVectorFree(_RPC_BINDING_VECTOR *),wistd::integral_constant<unsigned __int64,0>,_RPC_BINDING_VECTOR *,_RPC_BINDING_VECTOR *,0,std::nullptr_t>>((__int64 *)&BindingVector);
  return (unsigned int)v4;
}
