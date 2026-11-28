/*
 * XREFs of RpcAsyncAbortCall @ 0x18009D210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall RpcAsyncAbortCall(PRPC_ASYNC_STATE pAsync, unsigned int ExceptionCode)
{
  MEMORY[0] = 0LL;
  return 14;
}
