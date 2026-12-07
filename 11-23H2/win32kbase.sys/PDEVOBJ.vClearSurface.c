/*
 * XREFs of ?vClearSurface@PDEVOBJ@@QEAAXXZ
 * Callers:
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1DLODCOBJ@@QEAA@XZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall PDEVOBJ::vClearSurface(PDEVOBJ *this)
{
  __int64 v2; // rdi
  _ERESOURCE *v3; // rcx
  __int64 v4; // rcx
  _BYTE v5[32]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v6[104]; // [rsp+40h] [rbp-68h] BYREF

  v2 = *(_QWORD *)(SGDGetSessionState(this) + 24);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v2 + 8));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v2 + 8), 16);
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v6);
  DEVLOCKOBJ::vLock((DEVLOCKOBJ *)v5, this);
  *(_QWORD *)(*(_QWORD *)this + 2528LL) = 0LL;
  DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v5);
  DLODCOBJ::~DLODCOBJ((DLODCOBJ *)v6);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v2 + 8));
  v3 = *(_ERESOURCE **)(v2 + 8);
  if ( v3 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v3);
    PsLeavePriorityRegion(v4);
  }
}
