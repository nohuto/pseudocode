/*
 * XREFs of sub_1800E5064 @ 0x1800E5064
 * Callers:
 *     sub_1800D5604 @ 0x1800D5604 (sub_1800D5604.c)
 *     sub_1800E5340 @ 0x1800E5340 (sub_1800E5340.c)
 * Callees:
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

__int64 __fastcall sub_1800E5064(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *v6; // rcx
  __int64 result; // rax

  v6 = *(void **)a1;
  if ( v6 )
    sub_1800E7764(v6);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 4 * a3;
  result = a2 + 4 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
