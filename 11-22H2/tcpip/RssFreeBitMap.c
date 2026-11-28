/*
 * XREFs of RssFreeBitMap @ 0x1C017BF40
 * Callers:
 *     RtlFreeCookedUrlComponents @ 0x1C017BEC4 (RtlFreeCookedUrlComponents.c)
 *     EQoSpPolicyParseUrl @ 0x1C024EE1C (EQoSpPolicyParseUrl.c)
 *     RssStopDistribution @ 0x1C0252300 (RssStopDistribution.c)
 *     RssCleanupAdapter @ 0x1C025268C (RssCleanupAdapter.c)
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
