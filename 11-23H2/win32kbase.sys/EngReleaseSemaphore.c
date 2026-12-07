/*
 * XREFs of EngReleaseSemaphore
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

void __stdcall EngReleaseSemaphore(HSEMAPHORE hsem)
{
  __int64 v2; // rcx

  EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", (__int64)hsem);
  if ( hsem )
  {
    ExReleaseResourceAndLeaveCriticalRegion((PERESOURCE)hsem);
    PsLeavePriorityRegion(v2);
  }
}
