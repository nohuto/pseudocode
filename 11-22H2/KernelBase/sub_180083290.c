/*
 * XREFs of sub_180083290 @ 0x180083290
 * Callers:
 *     sub_1800B7124 @ 0x1800B7124 (sub_1800B7124.c)
 *     sub_1800B78D0 @ 0x1800B78D0 (sub_1800B78D0.c)
 *     sub_1800B8CB0 @ 0x1800B8CB0 (sub_1800B8CB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180083290(__int64 *a1, __int64 a2)
{
  __int64 result; // rax

  result = *a1;
  *a1 = a2;
  if ( result )
    return SRCacheManager_Close(result);
  return result;
}
