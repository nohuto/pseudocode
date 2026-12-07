/*
 * XREFs of OSPowerTryAcquireWakeInterruptChangeStateLock
 * Callers:
 *     ACPIAssociateWakeInterrupt
 *     ACPIDelayedFreeWakeInterrupt
 * Callees:
 *     <none>
 */

bool __fastcall OSPowerTryAcquireWakeInterruptChangeStateLock(__int64 a1)
{
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  Timeout.QuadPart = 0LL;
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, &Timeout) == 0;
}
