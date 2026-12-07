/*
 * XREFs of RssReleaseControlHandle
 * Callers:
 *     RssRefreshLinkState
 *     RssRefreshPortPresence
 *     RssRunLoadDistribution
 *     RssUpdateAdapter
 * Callees:
 *     <none>
 */

void __fastcall RssReleaseControlHandle(__int64 a1, int a2)
{
  _EX_RUNDOWN_REF_CACHE_AWARE *v2; // rcx

  if ( a2 )
  {
    v2 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 24);
  }
  else
  {
    v2 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 40);
  }
  ExReleaseRundownProtectionCacheAware(v2);
}
