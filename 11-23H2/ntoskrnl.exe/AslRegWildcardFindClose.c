/*
 * XREFs of AslRegWildcardFindClose
 * Callers:
 *     AslRegWildcardFindFirst
 *     SdbpCheckMatchingWildcardRegistryEntry
 * Callees:
 *     ExFreePoolWithTag
 *     ZwClose
 */

void __fastcall AslRegWildcardFindClose(PVOID *P)
{
  PVOID **v1; // rsi
  PVOID *v3; // rcx
  PVOID *v4; // rbx
  PVOID v5; // rcx

  if ( P )
  {
    v1 = (PVOID **)*P;
    if ( *P != P )
    {
      do
      {
        v3 = v1[4];
        if ( v3 )
        {
          ZwClose(v3);
          v1[4] = 0LL;
        }
        v4 = *v1;
        ExFreePoolWithTag(v1, 'tpPA');
        v1 = (PVOID **)v4;
      }
      while ( v4 != P );
    }
    v5 = P[3];
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'tpPA');
    }
    ExFreePoolWithTag(P, 'tpPA');
  }
}
