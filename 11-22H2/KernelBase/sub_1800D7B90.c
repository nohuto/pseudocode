/*
 * XREFs of sub_1800D7B90 @ 0x1800D7B90
 * Callers:
 *     sub_1800D69D4 @ 0x1800D69D4 (sub_1800D69D4.c)
 *     sub_1800E3BDC @ 0x1800E3BDC (sub_1800E3BDC.c)
 * Callees:
 *     sub_1800D7910 @ 0x1800D7910 (sub_1800D7910.c)
 *     sub_1800E5418 @ 0x1800E5418 (sub_1800E5418.c)
 *     sub_1800E5764 @ 0x1800E5764 (sub_1800E5764.c)
 *     sub_1800E5A8C @ 0x1800E5A8C (sub_1800E5A8C.c)
 */

__int64 __fastcall sub_1800D7B90(__int64 a1, __int64 a2, int a3, int a4)
{
  _QWORD *v4; // rsi
  __int64 v6; // rbx
  _QWORD *v7; // r15
  _QWORD *v9; // r14
  __int64 result; // rax

  v4 = (_QWORD *)(a1 + 136);
  v6 = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  v7 = (_QWORD *)(a1 + 168);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 120) = a3 + 1;
  *(_DWORD *)(a1 + 124) = a4;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 15LL;
  sub_1800D7910((_QWORD *)(a1 + 168));
  v9 = (_QWORD *)(a1 + 200);
  sub_1800D7910((_QWORD *)(a1 + 200));
  sub_1800D7910((_QWORD *)(a1 + 232));
  if ( (unsigned __int8)sub_1800E5418(&unk_180384538) )
  {
    v4 = (_QWORD *)(a1 + 128);
    sub_1800E5A8C(a1 + 128, *(_QWORD *)(a2 + 72));
LABEL_6:
    v4 = (_QWORD *)*v4;
    goto LABEL_7;
  }
  sub_1800E5764(v4);
  if ( !*(_QWORD *)(a1 + 152) )
  {
    v4 = 0LL;
    goto LABEL_7;
  }
  if ( v4[3] >= 0x10uLL )
    goto LABEL_6;
LABEL_7:
  *(_QWORD *)(a1 + 72) = v4;
  if ( *(_QWORD *)(a1 + 184) )
  {
    if ( v7[3] >= 0x10uLL )
      v7 = (_QWORD *)*v7;
  }
  else
  {
    v7 = 0LL;
  }
  *(_QWORD *)(a1 + 88) = v7;
  if ( *(_QWORD *)(a1 + 216) )
  {
    if ( *(_QWORD *)(a1 + 224) >= 0x10uLL )
      v9 = (_QWORD *)*v9;
  }
  else
  {
    v9 = 0LL;
  }
  *(_QWORD *)(a1 + 48) = v9;
  if ( *(_QWORD *)(a1 + 248) )
  {
    v6 = a1 + 232;
    if ( *(_QWORD *)(a1 + 256) >= 0x10uLL )
      v6 = *(_QWORD *)(a1 + 232);
  }
  result = a1;
  *(_QWORD *)(a1 + 8) = v6;
  return result;
}
