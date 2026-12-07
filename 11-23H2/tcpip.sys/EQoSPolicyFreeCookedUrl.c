/*
 * XREFs of EQoSPolicyFreeCookedUrl
 * Callers:
 *     EQoSpCleanupUrlScratch
 *     EQoSpCleanupUrlSection
 *     EQoSpProcessOnePolicy
 * Callees:
 *     <none>
 */

void __fastcall EQoSPolicyFreeCookedUrl(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'rUQE');
    *(_OWORD *)(a1 + 8) = 0LL;
    *(_OWORD *)(a1 + 24) = 0LL;
  }
}
