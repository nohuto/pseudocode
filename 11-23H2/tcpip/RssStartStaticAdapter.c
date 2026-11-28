/*
 * XREFs of RssStartStaticAdapter @ 0x1C02787F8
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C0254048 (RssFindOrCreateAdapter.c)
 *     RssRefreshLinkState @ 0x1C02548A8 (RssRefreshLinkState.c)
 * Callees:
 *     RssInitializeIndirectionTable @ 0x1C0276F8C (RssInitializeIndirectionTable.c)
 *     RssQueueUpdateAdapterUnderLock @ 0x1C027789C (RssQueueUpdateAdapterUnderLock.c)
 *     RssSelectStaticProcessors @ 0x1C02784A0 (RssSelectStaticProcessors.c)
 */

void __fastcall RssStartStaticAdapter(__int64 a1)
{
  KIRQL v2; // si
  int v3; // r8d
  char v4; // al
  __int64 v5; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  v3 = *(_DWORD *)(a1 + 128);
  if ( (v3 & 0x10) == 0 )
  {
    if ( *(_DWORD *)(a1 + 112) == 1 )
    {
      v4 = 1;
    }
    else if ( *(_DWORD *)(a1 + 112) == 2 )
    {
      v4 = 5;
    }
    else
    {
      v4 = 0;
    }
    *(_BYTE *)(a1 + 144) = v4;
    *(_DWORD *)(a1 + 128) = v3 | 0x10;
    RssSelectStaticProcessors(a1);
    RssInitializeIndirectionTable(a1, v5);
    *(_DWORD *)(a1 + 124) |= 4u;
    RssQueueUpdateAdapterUnderLock(a1);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
  KeReleaseSpinLock(&RssReassignmentLock, v2);
}
