/*
 * XREFs of sub_18015F5EC @ 0x18015F5EC
 * Callers:
 *     sub_180025000 @ 0x180025000 (sub_180025000.c)
 *     sub_180025440 @ 0x180025440 (sub_180025440.c)
 *     sub_1801677F8 @ 0x1801677F8 (sub_1801677F8.c)
 *     sub_18016872C @ 0x18016872C (sub_18016872C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015F5EC(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( result )
    return SRCache_Free(result);
  return result;
}
