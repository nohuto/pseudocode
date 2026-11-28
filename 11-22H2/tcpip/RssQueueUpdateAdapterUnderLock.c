/*
 * XREFs of RssQueueUpdateAdapterUnderLock @ 0x1C027689C
 * Callers:
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C0276854 (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssResetInitialStateHelper @ 0x1C0276D14 (RssResetInitialStateHelper.c)
 *     RssStartStaticAdapter @ 0x1C02777F8 (RssStartStaticAdapter.c)
 *     RssTransferProcessor @ 0x1C0277938 (RssTransferProcessor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssQueueUpdateAdapterUnderLock(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 128) & 8) == 0 )
    _InterlockedIncrement(&dword_1C0226814);
  v1 = *(_DWORD *)(a1 + 128);
  result = v1 | 8u;
  *(_DWORD *)(a1 + 128) = result;
  if ( (v1 & 1) == 0 )
  {
    *(_DWORD *)(a1 + 128) = v1 | 9;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 116));
    return NetioInsertWorkQueue(&unk_1C0223F00, a1 + 96);
  }
  return result;
}
