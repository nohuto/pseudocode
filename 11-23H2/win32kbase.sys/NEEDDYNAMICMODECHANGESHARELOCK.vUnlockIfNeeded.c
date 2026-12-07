/*
 * XREFs of ?vUnlockIfNeeded@NEEDDYNAMICMODECHANGESHARELOCK@@QEAAXXZ
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(NEEDDYNAMICMODECHANGESHARELOCK *this)
{
  __int64 v2; // rbx
  _ERESOURCE *v3; // rcx

  if ( *(_BYTE *)this )
  {
    v2 = *(_QWORD *)(SGDGetSessionState() + 24);
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v2 + 80));
    v3 = *(_ERESOURCE **)(v2 + 80);
    if ( v3 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v3);
      PsLeavePriorityRegion();
    }
    *(_BYTE *)this = 0;
  }
}
