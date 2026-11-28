/*
 * XREFs of QueryInterruptTimePrecise @ 0x1800F2640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall QueryInterruptTimePrecise(PULONGLONG lpInterruptTimePrecise)
{
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  PerformanceCounter.QuadPart = 0LL;
  *(LARGE_INTEGER *)lpInterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
}
