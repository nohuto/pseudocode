/*
 * XREFs of sub_1800757A4 @ 0x1800757A4
 * Callers:
 *     PerfSetCounterRefValue @ 0x180075720 (PerfSetCounterRefValue.c)
 *     PerfSetULongCounterValue @ 0x1800AF180 (PerfSetULongCounterValue.c)
 *     PerfSetULongLongCounterValue @ 0x1800AF450 (PerfSetULongLongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1800FDD70 (PerfIncrementULongLongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x18016CE70 (PerfDecrementULongLongCounterValue.c)
 * Callees:
 *     sub_180075804 @ 0x180075804 (sub_180075804.c)
 */

__int64 __fastcall sub_1800757A4(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rax
  int v5; // r10d
  __int64 v6; // r11

  v4 = sub_180075804(*(_QWORD *)(a2 - 40), a3);
  if ( !v4 )
    return 1168LL;
  if ( v5 )
  {
    if ( (*(_BYTE *)(v4 + 8) & 1) == 0 && v5 == *(_DWORD *)(v4 + 16) )
      goto LABEL_5;
  }
  else if ( (*(_BYTE *)(v4 + 8) & 1) != 0 )
  {
LABEL_5:
    *a1 = v6 + *(unsigned int *)(v4 + 28);
    return 0LL;
  }
  return 87LL;
}
