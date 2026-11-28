/*
 * XREFs of RpcServerRegisterAuthInfoW @ 0x1800A46C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall RpcServerRegisterAuthInfoW(
        RPC_WSTR ServerPrincName,
        unsigned int AuthnSvc,
        RPC_AUTH_KEY_RETRIEVAL_FN GetKeyFn,
        void *Arg)
{
  return 14;
}
