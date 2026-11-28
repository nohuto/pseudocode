/*
 * XREFs of RpcServerInterfaceGroupCreateW @ 0x18009D570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __cdecl RpcServerInterfaceGroupCreateW(
        RPC_INTERFACE_TEMPLATEW *Interfaces,
        unsigned __int32 NumIfs,
        RPC_ENDPOINT_TEMPLATEW *Endpoints,
        unsigned __int32 NumEndpoints,
        unsigned __int32 IdlePeriod,
        void (__cdecl *IdleCallbackFn)(RPC_INTERFACE_GROUP, void *, unsigned __int32),
        void *IdleCallbackContext,
        PRPC_INTERFACE_GROUP IfGroup)
{
  return 127;
}
