/*
 * XREFs of sub_180075B2C @ 0x180075B2C
 * Callers:
 *     PerfStopProvider @ 0x180074D30 (PerfStopProvider.c)
 *     PerfStartProviderEx @ 0x180074EA0 (PerfStartProviderEx.c)
 *     PerfSetCounterSetInfo @ 0x180075080 (PerfSetCounterSetInfo.c)
 *     PerfDeleteInstance @ 0x1800756D0 (PerfDeleteInstance.c)
 *     PerfSetCounterRefValue @ 0x180075720 (PerfSetCounterRefValue.c)
 *     PerfCreateInstance @ 0x180075850 (PerfCreateInstance.c)
 *     PerfSetULongCounterValue @ 0x1800AF180 (PerfSetULongCounterValue.c)
 *     PerfSetULongLongCounterValue @ 0x1800AF450 (PerfSetULongLongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1800FDD70 (PerfIncrementULongLongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x18016CE70 (PerfDecrementULongLongCounterValue.c)
 *     PerfQueryInstance @ 0x18016CF40 (PerfQueryInstance.c)
 * Callees:
 *     sub_180075CC4 @ 0x180075CC4 (sub_180075CC4.c)
 */

void sub_180075B2C()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !dword_180383748 )
  {
    RtlAcquireSRWLockExclusive(&stru_180383D18);
    if ( !dword_180383748 )
    {
      if ( (unsigned int)sub_180075CC4(v1, v0, &qword_180380140, &qword_180380140) )
        qword_180380140 = 0LL;
      else
        dword_180383748 = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_180383D18);
  }
}
