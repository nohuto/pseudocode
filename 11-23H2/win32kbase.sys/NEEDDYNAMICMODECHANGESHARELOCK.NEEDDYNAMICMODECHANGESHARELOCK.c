/*
 * XREFs of ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     NtGdiGetDeviceCapsAll
 * Callees:
 *     EtwTraceGreLockAcquireSemaphoreShared
 */

NEEDDYNAMICMODECHANGESHARELOCK *__fastcall NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK(
        NEEDDYNAMICMODECHANGESHARELOCK *this,
        char a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx

  *(_BYTE *)this = a2;
  if ( a2 )
  {
    v4 = *(_QWORD *)(SGDGetSessionState(this) + 24);
    v5 = *(_QWORD *)(v4 + 80);
    if ( v5 )
    {
      ExEnterPriorityRegionAndAcquireResourceShared(v5);
    }
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v4 + 80));
  }
  return this;
}
