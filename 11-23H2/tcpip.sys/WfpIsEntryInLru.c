/*
 * XREFs of WfpIsEntryInLru
 * Callers:
 *     WfpAleFindTupleStateEntry
 * Callees:
 *     <none>
 */

bool __fastcall WfpIsEntryInLru(__int64 a1)
{
  return _InterlockedExchange((volatile __int32 *)(a1 + 48), *(_DWORD *)(a1 + 48)) == 1;
}
