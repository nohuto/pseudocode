/*
 * XREFs of sub_1800E4FA4 @ 0x1800E4FA4
 * Callers:
 *     sub_1800D5424 @ 0x1800D5424 (sub_1800D5424.c)
 *     sub_1800D5884 @ 0x1800D5884 (sub_1800D5884.c)
 *     sub_1800D5D40 @ 0x1800D5D40 (sub_1800D5D40.c)
 * Callees:
 *     sub_1800D52F8 @ 0x1800D52F8 (sub_1800D52F8.c)
 */

__int64 __fastcall sub_1800E4FA4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rcx
  __int64 result; // rax

  v6 = *(_QWORD **)a1;
  if ( v6 )
    sub_1800D52F8(v6, *(_QWORD *)(a1 + 16) - (_QWORD)v6);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + a3;
  result = a2 + a4;
  *(_QWORD *)(a1 + 16) = a2 + a4;
  return result;
}
