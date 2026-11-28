/*
 * XREFs of sub_1800D7DB8 @ 0x1800D7DB8
 * Callers:
 *     sub_1800BC234 @ 0x1800BC234 (sub_1800BC234.c)
 * Callees:
 *     sub_1800E770C @ 0x1800E770C (sub_1800E770C.c)
 */

__int64 __fastcall sub_1800D7DB8(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *v5; // rax

  *(_BYTE *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  v2 = a1 + 16;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v5 = (_QWORD *)sub_1800E770C(0x20uLL);
  *v5 = v5;
  v5[1] = v5;
  *(_QWORD *)(a1 + 64) = v5;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( a2 )
    *a2 = v2;
  return a1;
}
