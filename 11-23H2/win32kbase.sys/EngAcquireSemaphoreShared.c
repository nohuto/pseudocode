/*
 * XREFs of EngAcquireSemaphoreShared
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceGreLockAcquireSemaphoreShared
 */

void __stdcall EngAcquireSemaphoreShared(HSEMAPHORE hsem)
{
  if ( hsem )
  {
    ExEnterPriorityRegionAndAcquireResourceShared(hsem);
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"hsem", (__int64)hsem);
}
