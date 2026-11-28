/*
 * XREFs of WfpIsEntryInLru @ 0x1C00D3B30
 * Callers:
 *     WfpAleFindTupleStateEntry @ 0x1C0170BB0 (WfpAleFindTupleStateEntry.c)
 * Callees:
 *     <none>
 */

bool __fastcall WfpIsEntryInLru(__int64 a1)
{
  return _InterlockedExchange((volatile __int32 *)(a1 + 48), *(_DWORD *)(a1 + 48)) == 1;
}
