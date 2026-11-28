/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_RPC_BINDING_VECTOR@@P6AXPEAU1@@Z$1?WpRpcBindingVectorFree@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802DAFF4
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RPC_BINDING_VECTOR@@P6AXPEAU1@@Z$1?WpRpcBindingVectorFree@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802DAFE8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RPC_BINDING_VECTOR@@P6AXPEAU1@@Z$1-W.c)
 *     ?RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@Z @ 0x1802DBF74 (-RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?StopAcceptingApiCallsForEndpoint@ApiServer@Diagnostics@Microsoft@@IEAAJPEAX@Z @ 0x1802DC3B4 (-StopAcceptingApiCallsForEndpoint@ApiServer@Diagnostics@Microsoft@@IEAAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::details::unique_storage<wil::details::resource_policy<_RPC_BINDING_VECTOR *,void (*)(_RPC_BINDING_VECTOR *),&void wil::details::WpRpcBindingVectorFree(_RPC_BINDING_VECTOR *),wistd::integral_constant<unsigned __int64,0>,_RPC_BINDING_VECTOR *,_RPC_BINDING_VECTOR *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RPC_BINDING_VECTOR *,void (*)(_RPC_BINDING_VECTOR *),&void wil::details::WpRpcBindingVectorFree(_RPC_BINDING_VECTOR *),wistd::integral_constant<unsigned __int64,0>,_RPC_BINDING_VECTOR *,_RPC_BINDING_VECTOR *,0,std::nullptr_t>>(
        RPC_BINDING_VECTOR **a1)
{
  RPC_BINDING_VECTOR *v1; // rax
  RPC_BINDING_VECTOR *BindingVector; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    BindingVector = *a1;
    LODWORD(v1) = RpcBindingVectorFree(&BindingVector);
  }
  return (int)v1;
}
