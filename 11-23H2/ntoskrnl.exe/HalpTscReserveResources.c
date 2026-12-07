/*
 * XREFs of HalpTscReserveResources
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     HalpMmAllocCtxAlloc
 *     HalpQueryMaximumRegisteredProcessorCount
 *     HalpTscCheckAdjustMsrCapability
 *     KeBugCheckEx
 *     memset
 */

char HalpTscReserveResources()
{
  unsigned int MaximumRegisteredProcessorCount; // eax
  __int64 v1; // rdi
  __int64 v2; // rcx
  ULONG_PTR v3; // rbx
  void *v4; // rax
  __int64 v5; // rsi

  HalpTscFallbackLock = 0LL;
  MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount();
  v1 = MaximumRegisteredProcessorCount;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    v2 = (4 * MaximumRegisteredProcessorCount
        + ((4 * MaximumRegisteredProcessorCount + 8 * MaximumRegisteredProcessorCount + 7) & 0xFFFFFFF8)
        + 7) & 0xFFFFFFF8;
    v3 = ((((_DWORD)v2 + 4 * MaximumRegisteredProcessorCount + 7) & 0xFFFFFFF8)
        + (MaximumRegisteredProcessorCount << 7)
        + 135) & 0xFFFFFFF8;
    v4 = (void *)HalpMmAllocCtxAlloc(v2, v3);
    v5 = (__int64)v4;
    if ( !v4 )
    {
      KeBugCheckEx(0xACu, v3, 0xAB00uLL, (ULONG_PTR)"minkernel\\hals\\lib\\timers\\pc\\tscsync.c", 0x166uLL);
    }
    memset(v4, 0, v3);
    HalpTscDeltas = v5;
    HalpTscMaximumCounterSyncSpread = 1024;
    HalpTscNopCycles = (v5 + 8 * v1 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    HalpTscWaves = (HalpTscNopCycles + 4 * v1 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    HalpTscSkewOffset = (HalpTscWaves + 4 * v1 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    TscRequest = (((HalpTscSkewOffset + 4 * v1 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 120) & 0xFFFFFFFFFFFFFF80uLL;
    LOBYTE(MaximumRegisteredProcessorCount) = HalpTscCheckAdjustMsrCapability();
    HalpTscAdjustAvailable = MaximumRegisteredProcessorCount;
  }
  return MaximumRegisteredProcessorCount;
}
