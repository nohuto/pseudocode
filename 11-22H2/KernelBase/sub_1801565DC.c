/*
 * XREFs of sub_1801565DC @ 0x1801565DC
 * Callers:
 *     sub_180069F38 @ 0x180069F38 (sub_180069F38.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801565DC(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return SRCache_Free(result);
  return result;
}
