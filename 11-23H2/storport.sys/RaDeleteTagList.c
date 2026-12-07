/*
 * XREFs of RaDeleteTagList
 * Callers:
 *     RaidUnitFreeResources
 * Callees:
 *     IsUniqueTaggingEnabled
 */

void __fastcall RaDeleteTagList(__int64 *a1)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( !IsUniqueTaggingEnabled(a1[3]) )
  {
    v2 = (void *)a1[72];
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'MTaR');
    }
    v3 = (void *)a1[64];
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'MTaR');
    }
  }
}
