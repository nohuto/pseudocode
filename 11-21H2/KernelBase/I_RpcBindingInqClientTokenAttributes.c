/*
 * XREFs of I_RpcBindingInqClientTokenAttributes @ 0x1800A40C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall I_RpcBindingInqClientTokenAttributes(
        RPC_BINDING_HANDLE Binding,
        LUID *TokenId,
        LUID *AuthenticationId,
        LUID *ModifiedId)
{
  return 14;
}
