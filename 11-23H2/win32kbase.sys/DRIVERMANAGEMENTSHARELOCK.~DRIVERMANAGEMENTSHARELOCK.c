/*
 * XREFs of ??1DRIVERMANAGEMENTSHARELOCK@@QEAA@XZ
 * Callers:
 *     DrvDisplayConfigGetScaleFactorOverrides
 *     DrvDisplayConfigSetScaleFactorOverride
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall DRIVERMANAGEMENTSHARELOCK::~DRIVERMANAGEMENTSHARELOCK(DRIVERMANAGEMENTSHARELOCK *this)
{
  __int64 v1; // rbx
  _ERESOURCE *v2; // rcx

  v1 = *(_QWORD *)(SGDGetSessionState(this) + 24);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v1 + 8));
  v2 = *(_ERESOURCE **)(v1 + 8);
  if ( v2 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v2);
    PsLeavePriorityRegion();
  }
}
