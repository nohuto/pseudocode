/*
 * XREFs of ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x18003A830
 * Callers:
 *     ?HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@W4DisplayChangeSource@@@Z @ 0x18003A810 (-HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE.c)
 * Callees:
 *     s_SendEventsToListeners @ 0x1800320C4 (s_SendEventsToListeners.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x18003A7F4 (s_IsSafeToMakeSyncCallouts.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::SendNotificationToConnectedObjectsNoLock(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  char SyncCallouts; // al
  int v5; // r10d

  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 && *(_DWORD *)(v2 + 16) )
  {
    SyncCallouts = s_IsSafeToMakeSyncCallouts(a2);
    s_SendEventsToListeners(
      *(_DWORD *)(a1 + 88),
      (RTL_SRWLOCK *)(a1 + 96),
      (_QWORD *)(a1 + 176),
      (int (__fastcall ***)(_QWORD, GUID *, __int64 *))(a1 & -(__int64)(a1 != 72)),
      2,
      v5,
      0,
      SyncCallouts,
      *(_QWORD *)(a1 + 208));
    *(_DWORD *)(*(_QWORD *)(a1 + 80) + 16LL) = 0;
  }
  return 0LL;
}
