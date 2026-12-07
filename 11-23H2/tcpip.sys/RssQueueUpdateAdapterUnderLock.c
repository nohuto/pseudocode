/*
 * XREFs of RssQueueUpdateAdapterUnderLock
 * Callers:
 *     RssQueueUpdateAdapterAtDpcLevel
 *     RssResetInitialStateHelper
 *     RssStartStaticAdapter
 *     RssTransferProcessor
 * Callees:
 *     <none>
 */

__int64 __fastcall RssQueueUpdateAdapterUnderLock(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 128) & 8) == 0 )
  {
    _InterlockedIncrement(&dword_1C022785C);
  }
  v1 = *(_DWORD *)(a1 + 128);
  result = v1 | 8u;
  *(_DWORD *)(a1 + 128) = result;
  if ( (v1 & 1) == 0 )
  {
    *(_DWORD *)(a1 + 128) = v1 | 9;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 116));
    return NetioInsertWorkQueue((__int64)&unk_1C0224F00, a1 + 96);
  }
  return result;
}
