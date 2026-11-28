/*
 * XREFs of RssUpdateAdapterLinkSpeed @ 0x1C02791C8
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C0254048 (RssFindOrCreateAdapter.c)
 *     RssRefreshLinkState @ 0x1C02548A8 (RssRefreshLinkState.c)
 * Callees:
 *     <none>
 */

char __fastcall RssUpdateAdapterLinkSpeed(__int64 a1, __int64 a2)
{
  char v2; // di
  int v4; // ebx
  KIRQL v5; // r14

  v2 = 0;
  if ( *(_DWORD *)(a2 + 4) == 1 )
    v4 = 2 - (*(_QWORD *)(a2 + 24) < 0x218711A00uLL);
  else
    v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  if ( v4 != *(_DWORD *)(a1 + 112) )
  {
    *(_DWORD *)(a1 + 112) = v4;
    v2 = 1;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
  KeReleaseSpinLock(&RssReassignmentLock, v5);
  return v2;
}
