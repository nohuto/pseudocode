/*
 * XREFs of sub_1800EDE2C @ 0x1800EDE2C
 * Callers:
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 * Callees:
 *     sub_1800EB3B8 @ 0x1800EB3B8 (sub_1800EB3B8.c)
 */

__int64 __fastcall sub_1800EDE2C(__int64 *a1, __int64 a2)
{
  unsigned __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 result; // rax

  v3 = (a2 - *a1) >> 4;
  v4 = 16 * v3;
  sub_1800EB3B8(16 * v3 + *a1);
  while ( 1 )
  {
    v6 = a1[2];
    if ( v3 >= v6 - 1 )
      break;
    v5 = *a1;
    *(_DWORD *)(v4 + v5) = *(_DWORD *)(v4 + *a1 + 16);
    *(_DWORD *)(v4 + v5 + 4) = *(_DWORD *)(v4 + v5 + 20);
    *(_QWORD *)(v4 + v5 + 8) = *(_QWORD *)(v4 + v5 + 24);
    *(_QWORD *)(v4 + v5 + 24) = 0LL;
    sub_1800EB3B8(v4 + *a1 + 16);
    ++v3;
    v4 += 16LL;
  }
  result = v6 - 1;
  a1[2] = v6 - 1;
  return result;
}
