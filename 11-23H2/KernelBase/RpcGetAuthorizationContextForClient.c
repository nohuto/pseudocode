/*
 * XREFs of RpcGetAuthorizationContextForClient @ 0x18009D490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall RpcGetAuthorizationContextForClient(
        RPC_BINDING_HANDLE ClientBinding,
        BOOL ImpersonateOnReturn,
        PVOID Reserved1,
        PLARGE_INTEGER pExpirationTime,
        LUID Reserved2,
        DWORD Reserved3,
        PVOID Reserved4,
        PVOID *pAuthzClientContext)
{
  return 14;
}
