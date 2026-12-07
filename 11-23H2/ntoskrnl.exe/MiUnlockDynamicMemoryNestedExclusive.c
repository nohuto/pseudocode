/*
 * XREFs of MiUnlockDynamicMemoryNestedExclusive
 * Callers:
 *     MiRemovePhysicalMemory
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

signed __int32 MiUnlockDynamicMemoryNestedExclusive()
{
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C6B5D8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C6B5D8);
  }
  return KeAbPostRelease((ULONG_PTR)&qword_140C6B5D8);
}
