/*
 * XREFs of ??1SEMOBJEXORSHARED@@QEAA@XZ
 * Callers:
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall SEMOBJEXORSHARED::~SEMOBJEXORSHARED(SEMOBJEXORSHARED *this)
{
  EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", *(_QWORD *)this);
  if ( *(_QWORD *)this )
  {
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)this);
    PsLeavePriorityRegion();
  }
}
