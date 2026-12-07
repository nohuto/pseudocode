/*
 * XREFs of ?IoPerfInitializeSleepDetection@@YAXXZ
 * Callers:
 *     IoPerfInitialize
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
