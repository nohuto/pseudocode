/*
 * XREFs of sub_1800B1D9C @ 0x1800B1D9C
 * Callers:
 *     sub_1800D8230 @ 0x1800D8230 (sub_1800D8230.c)
 *     sub_1800D8508 @ 0x1800D8508 (sub_1800D8508.c)
 *     sub_1800E5538 @ 0x1800E5538 (sub_1800E5538.c)
 *     sub_1800F6AC0 @ 0x1800F6AC0 (sub_1800F6AC0.c)
 * Callees:
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

__int64 __fastcall sub_1800B1D9C(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    result = sub_1800E7764(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
