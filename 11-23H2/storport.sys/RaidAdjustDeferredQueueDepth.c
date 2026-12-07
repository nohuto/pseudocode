/*
 * XREFs of RaidAdjustDeferredQueueDepth
 * Callers:
 *     RaidInitializeDeferredQueue
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaidAdjustDeferredQueueDepth(unsigned __int16 *a1)
{
  int v2; // edi
  _SLIST_ENTRY *Pool; // rax
  int v4; // edx

  if ( *a1 >= 0xAu )
  {
    return 0LL;
  }
  v2 = 0;
  while ( 1 )
  {
    Pool = (_SLIST_ENTRY *)RaidAllocatePool(POOL_FLAG_NON_PAGED, a1[1], 0x66446152u, *((void **)a1 + 5));
    if ( !Pool )
    {
      break;
    }
    LODWORD(Pool[1].Next) = 134684675;
    ExpInterlockedPushEntrySList((PSLIST_HEADER)a1 + 5, Pool);
    v4 = *a1;
    if ( ++v2 >= (unsigned int)(10 - v4) )
    {
      *a1 = v2 + v4;
      return 0LL;
    }
  }
  *a1 += v2;
  return 3221225495LL;
}
