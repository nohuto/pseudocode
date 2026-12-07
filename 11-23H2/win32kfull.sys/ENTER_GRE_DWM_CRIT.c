/*
 * XREFs of ?ENTER_GRE_DWM_CRIT@@YAXVPDEVOBJ@@PEAH@Z
 * Callers:
 *     GreDesktopSwitch
 *     GreDwmShutdown
 *     GreDwmStartup
 *     GreSfmCloseCompositorRef
 *     GreTransferDwmStateToSpriteState
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     <none>
 */

__int64 __fastcall ENTER_GRE_DWM_CRIT(__int64 *a1, _DWORD *a2)
{
  __int64 *v4; // rdi

  *a2 = 0;
  v4 = (__int64 *)Gre::Base::Globals((Gre::Base *)a1);
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)v4[10]) && !ExIsResourceAcquiredSharedLite((PERESOURCE)v4[10]) )
  {
    GreAcquireSemaphoreSharedInternal(v4[10]);
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v4[10]);
    *a2 = 1;
  }
  GreAcquireSemaphore(v4[15]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", v4[15], 2LL);
  GreAcquireSemaphore(v4[11]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDCVisRgn", v4[11], 3LL);
  GreAcquireSemaphore(a1[7]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemPointer()", a1[7], 4LL);
  GreAcquireSemaphore(v4[14]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", v4[14], 5LL);
  GreAcquireSemaphore(v4[9]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", v4[9], 7LL);
  GreAcquireSemaphore(a1[6]);
  return EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemDevLock()", a1[6], 11LL);
}
