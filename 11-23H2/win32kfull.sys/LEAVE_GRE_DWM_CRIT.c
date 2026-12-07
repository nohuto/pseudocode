/*
 * XREFs of ?LEAVE_GRE_DWM_CRIT@@YAXVPDEVOBJ@@H@Z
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

__int64 __fastcall LEAVE_GRE_DWM_CRIT(__int64 *a1, int a2)
{
  __int64 *v4; // rsi
  __int64 result; // rax

  v4 = (__int64 *)Gre::Base::Globals((Gre::Base *)a1);
  EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemDevLock()", a1[6]);
  GreReleaseSemaphoreInternal(a1[6]);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", v4[9]);
  GreReleaseSemaphoreInternal(v4[9]);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", v4[14]);
  GreReleaseSemaphoreInternal(v4[14]);
  EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemPointer()", a1[7]);
  GreReleaseSemaphoreInternal(a1[7]);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", v4[11]);
  GreReleaseSemaphoreInternal(v4[11]);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", v4[15]);
  result = GreReleaseSemaphoreInternal(v4[15]);
  if ( a2 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v4[10]);
    return GreReleaseSemaphoreInternal(v4[10]);
  }
  return result;
}
