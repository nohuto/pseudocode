/*
 * XREFs of ?vReleaseCache@RFONTOBJ@@QEAAXXZ
 * Callers:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall RFONTOBJ::vReleaseCache(RFONTOBJ *this)
{
  char *v2; // rdx
  _ERESOURCE *v3; // rcx

  v2 = *(char **)(*(_QWORD *)this + 616LL);
  if ( v2 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v2);
    *(_QWORD *)(*(_QWORD *)this + 624LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 616LL) = 0LL;
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"prfnt->hsemCache", *(_QWORD *)(*(_QWORD *)this + 504LL));
  v3 = *(_ERESOURCE **)(*(_QWORD *)this + 504LL);
  if ( v3 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v3);
    PsLeavePriorityRegion();
  }
}
