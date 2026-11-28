/*
 * XREFs of RpcBindingSetAuthInfoW @ 0x18009D360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall RpcBindingSetAuthInfoW(
        RPC_BINDING_HANDLE Binding,
        RPC_WSTR ServerPrincName,
        unsigned int AuthnLevel,
        unsigned int AuthnSvc,
        RPC_AUTH_IDENTITY_HANDLE AuthIdentity,
        unsigned int AuthzSvc)
{
  return 14;
}
