/*
 * XREFs of RpcServerRegisterIf3 @ 0x18009D5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __cdecl RpcServerRegisterIf3(
        RPC_IF_HANDLE IfSpec,
        UUID *MgrTypeUuid,
        void *MgrEpv,
        unsigned int Flags,
        unsigned int MaxCalls,
        unsigned int MaxRpcSize,
        RPC_STATUS (__cdecl *IfCallback)(RPC_IF_HANDLE, void *),
        void *SecurityDescriptor)
{
  return 14;
}
