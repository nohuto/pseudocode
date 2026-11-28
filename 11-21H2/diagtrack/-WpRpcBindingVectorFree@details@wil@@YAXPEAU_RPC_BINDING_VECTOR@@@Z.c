/*
 * XREFs of ?WpRpcBindingVectorFree@details@wil@@YAXPEAU_RPC_BINDING_VECTOR@@@Z @ 0x1802A0C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::details::WpRpcBindingVectorFree(RPC_BINDING_VECTOR *this, struct _RPC_BINDING_VECTOR *a2)
{
  RPC_BINDING_VECTOR *BindingVector; // [rsp+30h] [rbp+8h] BYREF

  BindingVector = this;
  RpcBindingVectorFree(&BindingVector);
}
