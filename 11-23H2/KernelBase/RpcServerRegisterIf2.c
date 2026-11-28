/*
 * XREFs of RpcServerRegisterIf2 @ 0x18009D5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall RpcServerRegisterIf2(
        RPC_IF_HANDLE IfSpec,
        UUID *MgrTypeUuid,
        void *MgrEpv,
        unsigned int Flags,
        unsigned int MaxCalls,
        unsigned int MaxRpcSize,
        RPC_IF_CALLBACK_FN *IfCallbackFn)
{
  return 14;
}
