/*
 * XREFs of RpcEpRegisterW @ 0x18009D400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall RpcEpRegisterW(
        RPC_IF_HANDLE IfSpec,
        RPC_BINDING_VECTOR *BindingVector,
        UUID_VECTOR *UuidVector,
        RPC_WSTR Annotation)
{
  MEMORY[0] = 0LL;
  return 1718;
}
