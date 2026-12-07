/*
 * XREFs of AcpipInitPciBusStatePool
 * Callers:
 *     DriverEntry
 * Callees:
 *     memset
 */

__int64 *AcpipInitPciBusStatePool()
{
  __int64 *result; // rax

  KeInitializeSpinLock(&gPreAllocPciPoolSpinLock);
  memset(gPreAllocPciPool, 0, sizeof(gPreAllocPciPool));
  KeInitializeSpinLock(&gBBNResultCacheLock);
  result = &gBBNResultCacheListHead;
  qword_14008A138 = (__int64)&gBBNResultCacheListHead;
  gBBNResultCacheListHead = (__int64)&gBBNResultCacheListHead;
  return result;
}
