/*
 * XREFs of ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x1800456C0
 * Callers:
 *     ?HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@W4DisplayChangeSource@@@Z @ 0x180044B30 (-HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE.c)
 * Callees:
 *     s_IsSafeToMakeSyncCallouts @ 0x180046FD8 (s_IsSafeToMakeSyncCallouts.c)
 *     s_SendEventsToListeners @ 0x180046FF0 (s_SendEventsToListeners.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::SendNotificationToConnectedObjectsNoLock(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  int v4; // r10d
  char SyncCallouts; // [rsp+38h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 && *(_DWORD *)(v2 + 16) )
  {
    SyncCallouts = s_IsSafeToMakeSyncCallouts(a2);
    s_SendEventsToListeners(
      *(unsigned int *)(a1 + 88),
      a1 + 96,
      a1 + 176,
      a1 & -(__int64)(a1 != 72),
      2,
      v4,
      0,
      SyncCallouts,
      *(_QWORD *)(a1 + 208));
    *(_DWORD *)(*(_QWORD *)(a1 + 80) + 16LL) = 0;
  }
  return 0LL;
}
