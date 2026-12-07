/*
 * XREFs of RssStartStaticAdapter
 * Callers:
 *     RssFindOrCreateAdapter
 *     RssRefreshLinkState
 * Callees:
 *     RssInitializeIndirectionTable
 *     RssQueueUpdateAdapterUnderLock
 *     RssSelectStaticProcessors
 */

void __fastcall RssStartStaticAdapter(__int64 a1)
{
  KIRQL v2; // si
  int v3; // r8d
  char v4; // al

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
    RssInitializeIndirectionTable(a1);
    *(_DWORD *)(a1 + 124) |= 4u;
    RssQueueUpdateAdapterUnderLock(a1);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
  KeReleaseSpinLock(&RssReassignmentLock, v2);
}
