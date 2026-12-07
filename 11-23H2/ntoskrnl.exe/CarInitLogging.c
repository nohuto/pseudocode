/*
 * XREFs of CarInitLogging
 * Callers:
 *     CarInit
 *     CarReportUnusualShutdown
 *     Phase1InitializationIoReady
 * Callees:
 *     _tlgKeywordOn
 *     CarEtwRegister
 *     DifiDbgPrint
 *     KeQueryPerformanceCounter
 */

__int64 CarInitLogging()
{
  unsigned int v0; // ebx
  NTSTATUS v1; // eax

  v0 = 0;
  if ( _InterlockedCompareExchange(&CarLogInitialized, 1, 0) != 1
    && (!dword_140C09318 || !tlgKeywordOn((__int64)&dword_140C09318, 0x800000000000LL)) )
  {
    CarEtwRandomSeed = KeQueryPerformanceCounter(0LL).QuadPart;
    v1 = CarEtwRegister();
    v0 = v1;
    if ( v1 < 0 )
    {
      DifiDbgPrint("Driver Verifier: CarLogging failed to initialize with %08lx\n", v1);
    }
  }
  return v0;
}
