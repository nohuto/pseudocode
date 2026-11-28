/*
 * XREFs of RpcBindingInqAuthClientW @ 0x1800A43F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall RpcBindingInqAuthClientW(
        RPC_BINDING_HANDLE ClientBinding,
        RPC_AUTHZ_HANDLE *Privs,
        RPC_WSTR *ServerPrincName,
        unsigned int *AuthnLevel,
        unsigned int *AuthnSvc,
        unsigned int *AuthzSvc)
{
  MEMORY[0] = 0LL;
  return 14;
}
