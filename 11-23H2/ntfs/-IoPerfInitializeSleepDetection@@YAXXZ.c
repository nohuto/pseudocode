/*
 * XREFs of ?IoPerfInitializeSleepDetection@@YAXXZ @ 0x1C02B5078
 * Callers:
 *     IoPerfInitialize @ 0x1C02B522C (IoPerfInitialize.c)
 * Callees:
 *     <none>
 */

void IoPerfInitializeSleepDetection(void)
{
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  *(_OWORD *)&IoPerfSleepDetection = 0LL;
  xmmword_1C00AC8F0 = 0LL;
  xmmword_1C00AC900 = 0LL;
  KeInitializeSpinLock(&IoPerfSleepDetection);
  KeQueryPerformanceCounter(&PerformanceFrequency);
  *((LARGE_INTEGER *)&xmmword_1C00AC8F0 + 1) = PerformanceFrequency;
  *(_QWORD *)&xmmword_1C00AC900 = 30 * PerformanceFrequency.QuadPart;
  *(LARGE_INTEGER *)&xmmword_1C00AC8F0 = KeQueryPerformanceCounter(0LL);
  qword_1C00AC8E8 = KeQueryUnbiasedInterruptTime();
}
