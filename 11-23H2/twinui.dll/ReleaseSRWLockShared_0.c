/*
 * XREFs of ReleaseSRWLockShared_0
 * Callers:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ
 *     ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z
 *     s_SendEventsToListeners
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ReleaseSRWLockShared_0(PSRWLOCK SRWLock)
{
  ReleaseSRWLockShared(SRWLock);
}
