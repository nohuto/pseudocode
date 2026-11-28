/*
 * XREFs of sub_180147458 @ 0x180147458
 * Callers:
 *     GetDurationFormatEx @ 0x1801473B0 (GetDurationFormatEx.c)
 * Callees:
 *     sub_18000474C @ 0x18000474C (sub_18000474C.c)
 */

__int64 __fastcall sub_180147458(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int64 a4,
        __int16 *a5,
        __int64 a6,
        int a7)
{
  unsigned __int64 v7; // r11
  __int16 *v8; // rax

  v7 = a4;
  if ( a3 )
    v7 = 10000000 * (unsigned __int64)a3[7] / 0x3E8 + 10000000 * (a3[6] + 60 * (a3[5] + 60 * (a3[4] + 24LL * a3[3])));
  v8 = a5;
  if ( !a5 )
    v8 = (__int16 *)sub_18000474C(*(_QWORD *)(a1 + 48), *(_DWORD *)(*(_QWORD *)(a1 + 40) + 104LL), 0);
  return sub_180147100(v7, v8, a6, a7);
}
