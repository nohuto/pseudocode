/*
 * XREFs of UuidCreateSequential @ 0x18009D6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall UuidCreateSequential(UUID *Uuid)
{
  RPC_STATUS result; // eax

  result = 14;
  *Uuid = 0LL;
  return result;
}
