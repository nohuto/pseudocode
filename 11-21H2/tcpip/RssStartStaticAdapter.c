/*
 * XREFs of RssStartStaticAdapter @ 0x1C026DB0C
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C02487B4 (RssFindOrCreateAdapter.c)
 *     RssRefreshLinkState @ 0x1C0249484 (RssRefreshLinkState.c)
 * Callees:
 *     RssQueueUpdateAdapterUnderLock @ 0x1C026B830 (RssQueueUpdateAdapterUnderLock.c)
 *     RssInitializeIndirectionTable @ 0x1C026C9A8 (RssInitializeIndirectionTable.c)
 *     RssSelectStaticProcessors @ 0x1C026D77C (RssSelectStaticProcessors.c)
 */

void __fastcall RssStartStaticAdapter(__int64 a1)
{
  KIRQL v2; // al
  int v3; // r8d
  KIRQL v4; // si
  char v5; // al

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  v3 = *(_DWORD *)(a1 + 148);
  v4 = v2;
  if ( (v3 & 0x10) == 0 )
  {
    if ( *(_DWORD *)(a1 + 132) == 1 )
    {
      v5 = 1;
    }
    else if ( *(_DWORD *)(a1 + 132) == 2 )
    {
      v5 = 5;
    }
    else
    {
      v5 = 0;
    }
    *(_BYTE *)(a1 + 163) = v5;
    *(_DWORD *)(a1 + 148) = v3 | 0x10;
    RssSelectStaticProcessors(a1);
    RssInitializeIndirectionTable(a1);
    *(_DWORD *)(a1 + 144) |= 4u;
    RssQueueUpdateAdapterUnderLock(a1);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v4);
}
