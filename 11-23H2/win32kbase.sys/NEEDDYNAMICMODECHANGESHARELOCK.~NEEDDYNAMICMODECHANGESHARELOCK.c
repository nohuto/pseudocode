/*
 * XREFs of ??1NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     GreGetDeviceCaps
 *     NtGdiGetDeviceCapsAll
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK(NEEDDYNAMICMODECHANGESHARELOCK *this)
{
  __int64 v1; // rbx
  _ERESOURCE *v2; // rcx

  if ( *(_BYTE *)this )
  {
    v1 = *(_QWORD *)(SGDGetSessionState() + 24);
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v1 + 80));
    v2 = *(_ERESOURCE **)(v1 + 80);
    if ( v2 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v2);
      PsLeavePriorityRegion();
    }
  }
}
