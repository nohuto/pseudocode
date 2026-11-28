/*
 * XREFs of sub_180158788 @ 0x180158788
 * Callers:
 *     sub_180159F64 @ 0x180159F64 (sub_180159F64.c)
 * Callees:
 *     sub_180159748 @ 0x180159748 (sub_180159748.c)
 */

__int64 __fastcall sub_180158788(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_180159748(a1, a1[2] + 1LL);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(*a1 + 8LL * a1[2]++) = a2;
    return 0LL;
  }
  return result;
}
