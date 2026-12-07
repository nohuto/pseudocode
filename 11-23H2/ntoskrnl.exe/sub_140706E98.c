/*
 * XREFs of sub_140706E98
 * Callers:
 *     sub_140706DB8
 *     sub_140706FC0
 *     WbAddHeapExecutedBlockToCache
 *     WbAddHeapExecutedBlockToLRU
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140706E98(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    if ( !_InterlockedAdd64((volatile signed __int64 *)(a1 + 80), 1uLL) )
    {
      return 3221225701LL;
    }
  }
  return result;
}
