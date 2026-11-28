/*
 * XREFs of sub_1800E5008 @ 0x1800E5008
 * Callers:
 *     sub_1800D5504 @ 0x1800D5504 (sub_1800D5504.c)
 *     sub_1800E52D4 @ 0x1800E52D4 (sub_1800E52D4.c)
 * Callees:
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

__int64 __fastcall sub_1800E5008(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *v6; // rcx
  __int64 result; // rax

  v6 = *(void **)a1;
  if ( v6 )
    sub_1800E7764(v6);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 2 * a3;
  result = a2 + 2 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
