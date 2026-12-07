/*
 * XREFs of ??1SPRITELOCK@@QEAA@XZ
 * Callers:
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall SPRITELOCK::~SPRITELOCK(SPRITELOCK *this)
{
  __int64 v1; // rbx
  _ERESOURCE *v2; // rcx

  if ( *(_QWORD *)this )
  {
    v1 = *(_QWORD *)(SGDGetSessionState(this) + 24);
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", *(_QWORD *)(v1 + 112));
    v2 = *(_ERESOURCE **)(v1 + 112);
    if ( v2 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v2);
      PsLeavePriorityRegion();
    }
  }
}
