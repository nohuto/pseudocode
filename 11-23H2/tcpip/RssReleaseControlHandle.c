/*
 * XREFs of RssReleaseControlHandle @ 0x1C01C9C64
 * Callers:
 *     RssRefreshLinkState @ 0x1C02548A8 (RssRefreshLinkState.c)
 *     RssRefreshPortPresence @ 0x1C0254A80 (RssRefreshPortPresence.c)
 *     RssRunLoadDistribution @ 0x1C0276010 (RssRunLoadDistribution.c)
 *     RssUpdateAdapter @ 0x1C0278C6C (RssUpdateAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall RssReleaseControlHandle(__int64 a1, int a2)
{
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v2; // rcx

  if ( a2 )
    v2 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 24);
  else
    v2 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 40);
  ExReleaseRundownProtectionCacheAware(v2);
}
