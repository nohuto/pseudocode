/*
 * XREFs of RssQueueUpdateAdapterUnderLock @ 0x1C026B830
 * Callers:
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C026B7E8 (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssResetInitialStateHelper @ 0x1C026CF04 (RssResetInitialStateHelper.c)
 *     RssStartStaticAdapter @ 0x1C026DB0C (RssStartStaticAdapter.c)
 *     RssTransferProcessor @ 0x1C026DBB4 (RssTransferProcessor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssQueueUpdateAdapterUnderLock(__int64 a1)
{
  int v1; // eax
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 148);
  if ( (v1 & 8) == 0 )
  {
    _InterlockedIncrement(&RssUpdatePendingCount);
    v1 = *(_DWORD *)(a1 + 148);
  }
  result = v1 | 8u;
  *(_DWORD *)(a1 + 148) = result;
  if ( (result & 1) == 0 )
  {
    *(_DWORD *)(a1 + 148) = result | 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 136));
    return NetioInsertWorkQueue(&RssWorkQueue, a1 + 112);
  }
  return result;
}
