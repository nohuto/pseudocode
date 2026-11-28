/*
 * XREFs of sub_180158658 @ 0x180158658
 * Callers:
 *     sub_180159F64 @ 0x180159F64 (sub_180159F64.c)
 *     GetExtensionProgIds @ 0x18015CC40 (GetExtensionProgIds.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180158658(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( v2 )
    result = SRCache_Free(v2);
  v4 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v4 )
    return SRCache_Free(v4);
  return result;
}
