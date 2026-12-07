/*
 * XREFs of MiReturnCcAccessLog
 * Callers:
 *     MiCheckAndProcessCcAccessLog
 *     MmPrefetchForCacheManager
 * Callees:
 *     MiQueuePageAccessLog
 *     MmFreeAccessPfnBuffer
 */

void __fastcall MiReturnCcAccessLog(signed __int64 a1, int a2)
{
  if ( a2 )
  {
    *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 24);
  }
  if ( qword_140C68080 || _InterlockedCompareExchange64(&qword_140C68080, a1, 0LL) )
  {
    if ( a1 )
    {
      if ( *(_QWORD *)(a1 + 32) == a1 + 72 )
      {
        MmFreeAccessPfnBuffer((_QWORD *)a1, 1);
      }
      else
      {
        MiQueuePageAccessLog((_SLIST_ENTRY *)a1);
      }
    }
  }
}
