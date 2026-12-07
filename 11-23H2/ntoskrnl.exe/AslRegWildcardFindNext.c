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
LABEL_8:
  if ( v2 == (_QWORD *)a2 )
  {
    matched = -2147483622;
    v2 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      matched = AslpProcessMatchRegNode((__int64)v2, a2);
      if ( matched < 0 )
      {
        v2 = (_QWORD *)v2[1];
        goto LABEL_8;
      }
      if ( *v2 == a2 )
      {
        break;
      }
      v2 = (_QWORD *)*v2;
    }
    *a1 = v2[4];
  }
  *(_QWORD *)(a2 + 16) = v2;
  return (unsigned int)matched;
}
