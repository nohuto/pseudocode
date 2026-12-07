/*
 * XREFs of DxgkEngReleaseStableVisRgn
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgkEngReleaseStableVisRgn(Gre::Base *a1)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)Gre::Base::Globals(a1);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", v1[11]);
  GreReleaseSemaphoreInternal(v1[11]);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", v1[15]);
  GreReleaseSemaphoreInternal(v1[15]);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v1[10]);
  GreReleaseSemaphoreInternal(v1[10]);
  return UserLeaveUserCritSec();
}
