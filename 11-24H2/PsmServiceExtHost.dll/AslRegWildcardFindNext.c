/*
 * XREFs of AslRegWildcardFindNext
 * Callers:
 *     AslRegWildcardFindFirst
 *     SdbpCheckMatchingWildcardRegistryEntry
 * Callees:
 *     AslpProcessMatchRegNode
 */

__int64 __fastcall AslRegWildcardFindNext(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rbx
  int matched; // ecx

  v2 = *(_QWORD **)(a2 + 16);
  if ( !a2 || !v2 )
  {
    return 2147483674LL;
  }
  while ( v2 != (_QWORD *)a2 )
  {
    matched = AslpProcessMatchRegNode((__int64)v2, a2);
    if ( matched < 0 )
    {
      v2 = (_QWORD *)v2[1];
    }
    else
    {
      if ( *v2 == a2 )
      {
        *a1 = v2[4];
        goto LABEL_10;
      }
      v2 = (_QWORD *)*v2;
    }
  }
  matched = -2147483622;
  v2 = 0LL;
LABEL_10:
  *(_QWORD *)(a2 + 16) = v2;
  return (unsigned int)matched;
}
