/*
 * XREFs of RpcServerRegisterIfEx @ 0x18009D5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall RpcServerRegisterIfEx(
        RPC_IF_HANDLE IfSpec,
        UUID *MgrTypeUuid,
        void *MgrEpv,
        unsigned int Flags,
        unsigned int MaxCalls,
        RPC_IF_CALLBACK_FN *IfCallback)
{
  return 14;
}
