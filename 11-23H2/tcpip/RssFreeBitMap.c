/*
 * XREFs of RssFreeBitMap @ 0x1C017CC00
 * Callers:
 *     RtlFreeCookedUrlComponents @ 0x1C017CB84 (RtlFreeCookedUrlComponents.c)
 *     EQoSpPolicyParseUrl @ 0x1C024FE1C (EQoSpPolicyParseUrl.c)
 *     RssStopDistribution @ 0x1C0253300 (RssStopDistribution.c)
 *     RssCleanupAdapter @ 0x1C025368C (RssCleanupAdapter.c)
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
