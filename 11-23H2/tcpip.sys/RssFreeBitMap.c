/*
 * XREFs of RssFreeBitMap
 * Callers:
 *     EQoSpPolicyParseUrl
 *     RssCleanupAdapter
 *     RssStopDistribution
 *     RtlFreeCookedUrlComponents
 * Callees:
 *     <none>
 */

void __fastcall RssFreeBitMap(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_OWORD *)a1 = 0LL;
  }
}
