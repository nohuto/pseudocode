/*
 * XREFs of RtlpCompareAces
 * Callers:
 *     RtlpConvertAclToAutoInherit
 *     RtlpIsDuplicateAce
 * Callees:
 *     RtlpCompareKnownAces
 *     RtlpCompareKnownObjectAces
 */

char __fastcall RtlpCompareAces(unsigned __int8 *a1, unsigned __int8 *a2, void *a3, void *a4)
{
  unsigned __int8 v4; // al
  char v5; // r10
  bool v6; // cf
  bool v7; // zf
  unsigned __int8 v8; // al

  v4 = *a1 - 5;
  v5 = 0;
  v6 = v4 < 3u;
  v7 = v4 == 3;
  v8 = *a2;
  if ( v6 || v7 )
  {
    if ( (unsigned __int8)(v8 - 5) > 3u )
    {
      return v5;
    }
    return RtlpCompareKnownObjectAces(a1, a2, a3, a4);
  }
  if ( (unsigned __int8)(v8 - 5) > 3u )
  {
    return RtlpCompareKnownAces(a1, a2, a3, a4);
  }
  return v5;
}
