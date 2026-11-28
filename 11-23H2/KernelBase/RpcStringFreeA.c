/*
 * XREFs of RpcStringFreeA @ 0x18019AF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall RpcStringFreeA(RPC_CSTR *String)
{
  if ( String )
    MEMORY[0] = 0LL;
  return 87;
}
