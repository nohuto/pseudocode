/*
 * XREFs of ExReleaseFastMutexUnsafeAndLeaveCriticalRegion
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(_FAST_MUTEX *a1)
{
  ExReleaseFastMutexUnsafe(a1);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
