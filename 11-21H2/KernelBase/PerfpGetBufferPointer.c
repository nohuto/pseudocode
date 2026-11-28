/*
 * XREFs of PerfpGetBufferPointer @ 0x180072EB4
 * Callers:
 *     PerfSetCounterRefValue @ 0x180072E30 (PerfSetCounterRefValue.c)
 *     PerfSetULongCounterValue @ 0x1800B3EA0 (PerfSetULongCounterValue.c)
 *     PerfSetULongLongCounterValue @ 0x1800B4220 (PerfSetULongLongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1800CE240 (PerfIncrementULongLongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1801370B0 (PerfDecrementULongLongCounterValue.c)
 * Callees:
 *     PerfpFindCounter @ 0x180072F14 (PerfpFindCounter.c)
 */

__int64 __fastcall PerfpGetBufferPointer(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 Counter; // rax
  int v5; // r10d
  __int64 v6; // r11

  Counter = PerfpFindCounter(*(_QWORD *)(a2 - 40), a3);
  if ( !Counter )
    return 1168LL;
  if ( v5 )
  {
    if ( (*(_BYTE *)(Counter + 8) & 1) == 0 && v5 == *(_DWORD *)(Counter + 16) )
      goto LABEL_4;
  }
  else if ( (*(_BYTE *)(Counter + 8) & 1) != 0 )
  {
LABEL_4:
    *a1 = v6 + *(unsigned int *)(Counter + 28);
    return 0LL;
  }
  return 87LL;
}
