/*
 * XREFs of RpcServerRegisterAuthInfoA @ 0x1800A46B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall RpcServerRegisterAuthInfoA(
        RPC_CSTR ServerPrincName,
        unsigned int AuthnSvc,
        RPC_AUTH_KEY_RETRIEVAL_FN GetKeyFn,
        void *Arg)
{
  return 14;
}
