/*
 * XREFs of ??1DYNAMICMODECHANGELOCK@@QEAA@XZ
 * Callers:
 *     hdcOpenDCW
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall DYNAMICMODECHANGELOCK::~DYNAMICMODECHANGELOCK(DYNAMICMODECHANGELOCK *this)
{
  __int64 v1; // rbx
  _ERESOURCE *v2; // rcx
  __int64 v3; // rcx

  v1 = *(_QWORD *)(SGDGetSessionState(this) + 24);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v1 + 80));
  v2 = *(_ERESOURCE **)(v1 + 80);
  if ( v2 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v2);
    PsLeavePriorityRegion(v3);
  }
}
