/*
 * XREFs of ??1SEMOBJSHARED@@QEAA@XZ
 * Callers:
 *     EngUpdateDeviceSurface
 *     GreIsDisconnectDeviceAttached
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall SEMOBJSHARED::~SEMOBJSHARED(SEMOBJSHARED *this)
{
  __int64 v2; // rcx

  EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", *(_QWORD *)this);
  if ( *(_QWORD *)this )
  {
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)this);
    PsLeavePriorityRegion(v2);
  }
}
