/*
 * XREFs of RssGetControlHandleFromBinding
 * Callers:
 *     RssRefreshLinkState
 *     RssRefreshPortPresence
 *     RssRunLoadDistribution
 *     RssUpdateAdapter
 * Callees:
 *     <none>
 */

char __fastcall RssGetControlHandleFromBinding(__int64 a1, _QWORD *a2, int *a3)
{
  int v3; // ebx

  v3 = 0;
  if ( a1 )
  {
    if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 40)) )
    {
      if ( a2 )
      {
        *a2 = *(_QWORD *)(a1 + 32);
      }
LABEL_9:
      *a3 = v3;
      return 1;
    }
    if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 24)) )
    {
      if ( a2 )
      {
        *a2 = *(_QWORD *)(a1 + 16);
      }
      v3 = 1;
      goto LABEL_9;
    }
  }
  return 0;
}
