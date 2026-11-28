/*
 * XREFs of RpcBindingSetAuthInfoExW @ 0x1800A4460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall RpcBindingSetAuthInfoExW(
        RPC_BINDING_HANDLE Binding,
        RPC_WSTR ServerPrincName,
        unsigned int AuthnLevel,
        unsigned int AuthnSvc,
        RPC_AUTH_IDENTITY_HANDLE AuthIdentity,
        unsigned int AuthzSvc,
        RPC_SECURITY_QOS *SecurityQOS)
{
  return 14;
}
