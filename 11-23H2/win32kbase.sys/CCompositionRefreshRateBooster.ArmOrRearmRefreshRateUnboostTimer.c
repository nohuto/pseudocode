/*
 * XREFs of ?ArmOrRearmRefreshRateUnboostTimer@CCompositionRefreshRateBooster@@AEAAXI@Z
 * Callers:
 *     ?BoostRefreshRateForInput@CCompositionRefreshRateBooster@@AEAAXW4TimeoutInterval@1@@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CCompositionRefreshRateBooster::ArmOrRearmRefreshRateUnboostTimer(LARGE_INTEGER *this, LONG a2)
{
  LARGE_INTEGER PerformanceCounter; // rbx
  void *v5; // rbp
  LARGE_INTEGER DueTime; // [rsp+70h] [rbp+8h] BYREF
  int v7; // [rsp+78h] [rbp+10h]

  DueTime.QuadPart = -10000LL * a2;
  CPushLock::AcquireLockExclusive((PULONG_PTR)&this->QuadPart);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (__int64)((unsigned __int64)(1000 * (PerformanceCounter.QuadPart - this[3].QuadPart)) / gliQpcFreq.QuadPart) >= 10
    || (unsigned int)a2 > this[2].HighPart )
  {
    v5 = (void *)*((_QWORD *)gpKernelSensorThread + 11);
    if ( ZwCancelTimer(v5, 0LL) < 0 )
    {
      v7 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 483);
    }
    if ( ZwSetTimer(v5, &DueTime, 0LL, 0LL, 0, 0, 0LL) < 0 )
    {
      v7 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 494);
    }
    this[3] = PerformanceCounter;
    this[2].HighPart = a2;
  }
  CPushLock::ReleaseLock((CPushLock *)this);
}
