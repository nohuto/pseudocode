/*
 * XREFs of sub_18015855C @ 0x18015855C
 * Callers:
 *     sub_180159F64 @ 0x180159F64 (sub_180159F64.c)
 *     GetExtensionProgIds @ 0x18015CC40 (GetExtensionProgIds.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015855C(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx

  v2 = a1[4];
  a1[4] = 0LL;
  if ( v2 )
    result = SRCache_Free(v2);
  v4 = a1[2];
  a1[2] = 0LL;
  if ( v4 )
    result = SRCache_Free(v4);
  v5 = a1[1];
  a1[1] = 0LL;
  if ( v5 )
    return SRCache_Free(v5);
  return result;
}
