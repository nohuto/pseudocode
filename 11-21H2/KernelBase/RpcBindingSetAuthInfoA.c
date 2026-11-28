/*
 * XREFs of RpcBindingSetAuthInfoA @ 0x1800A4440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall RpcBindingSetAuthInfoA(
        RPC_BINDING_HANDLE Binding,
        RPC_CSTR ServerPrincName,
        unsigned int AuthnLevel,
        unsigned int AuthnSvc,
        RPC_AUTH_IDENTITY_HANDLE AuthIdentity,
        unsigned int AuthzSvc)
{
  return 14;
}
