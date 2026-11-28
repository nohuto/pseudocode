/*
 * XREFs of sub_1800D63A0 @ 0x1800D63A0
 * Callers:
 *     sub_1800D5FB8 @ 0x1800D5FB8 (sub_1800D5FB8.c)
 *     sub_1800D66F8 @ 0x1800D66F8 (sub_1800D66F8.c)
 * Callees:
 *     sub_1800D8700 @ 0x1800D8700 (sub_1800D8700.c)
 */

__int64 __fastcall sub_1800D63A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // rdi
  __int64 v6; // r11
  __int64 i; // rbx
  __int64 v9; // r10
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 result; // rax

  v4 = a2;
  v5 = (a3 - 1) >> 1;
  v6 = a1;
  for ( i = a2; i < v5; *(_QWORD *)(v6 + 8 * v10 + 16) = *(_QWORD *)(v6 + 24 * i + 16) )
  {
    i = 2 * i + 2;
    if ( (unsigned __int8)sub_1800D8700(v6 + 24 * i, v6 + 24 * i - 24, a3) )
      --i;
    v10 = 3 * v9;
    v4 = i;
    *(_OWORD *)(v6 + 8 * v10) = *(_OWORD *)(v6 + 24 * i);
  }
  if ( i == v5 && (a3 & 1) == 0 )
  {
    v11 = 3 * v4;
    v4 = a3 - 1;
    *(_OWORD *)(v6 + 8 * v11) = *(_OWORD *)(v6 + 24 * a3 - 24);
    *(_QWORD *)(v6 + 8 * v11 + 16) = *(_QWORD *)(v6 + 24 * a3 - 8);
  }
  if ( a2 < v4 )
  {
    do
    {
      if ( !(unsigned __int8)sub_1800D8700(v6 + 24 * ((v4 - 1) >> 1), a4, (v4 - 1) >> 1) )
        break;
      v14 = 3 * v4;
      v4 = v13;
      *(_OWORD *)(v6 + 8 * v14) = *(_OWORD *)v12;
      *(_QWORD *)(v6 + 8 * v14 + 16) = *(_QWORD *)(v12 + 16);
    }
    while ( a2 < v13 );
  }
  result = 3 * v4;
  *(_OWORD *)(v6 + 8 * result) = *(_OWORD *)a4;
  *(_QWORD *)(v6 + 8 * result + 16) = *(_QWORD *)(a4 + 16);
  return result;
}
