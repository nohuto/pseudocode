/*
 * XREFs of RpcStringFreeA @ 0x18016D7C0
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
