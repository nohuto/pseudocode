/*
 * XREFs of FsLibInitializeSleepDetection @ 0x1C0036500
 * Callers:
 *     DriverEntry @ 0x1C02A5254 (DriverEntry.c)
 * Callees:
 *     <none>
 */

ULONGLONG FsLibInitializeSleepDetection()
{
  ULONGLONG result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  *(_OWORD *)&FsLibSleepDetection = 0LL;
  xmmword_1C00A34D0 = 0LL;
  xmmword_1C00A34E0 = 0LL;
  KeInitializeSpinLock(&FsLibSleepDetection);
  KeQueryPerformanceCounter(&PerformanceFrequency);
  *((LARGE_INTEGER *)&xmmword_1C00A34D0 + 1) = PerformanceFrequency;
  *(_QWORD *)&xmmword_1C00A34E0 = 30 * PerformanceFrequency.QuadPart;
  *(LARGE_INTEGER *)&xmmword_1C00A34D0 = KeQueryPerformanceCounter(0LL);
  result = KeQueryUnbiasedInterruptTime();
  qword_1C00A34C8 = result;
  return result;
}
