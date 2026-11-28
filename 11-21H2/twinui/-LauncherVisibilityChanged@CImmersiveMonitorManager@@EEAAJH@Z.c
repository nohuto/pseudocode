/*
 * XREFs of ?LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z @ 0x18000D9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x1800473CC (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::LauncherVisibilityChanged(CImmersiveMonitorManager *this, int a2)
{
  AcquireSRWLockExclusive(&SRWLock);
  *((_BYTE *)this + 276) = a2 != 0;
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)((char *)this - 136), 0);
  ReleaseSRWLockExclusive(&SRWLock);
  return 0LL;
}
