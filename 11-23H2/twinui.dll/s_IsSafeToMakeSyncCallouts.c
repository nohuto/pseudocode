/*
 * XREFs of s_IsSafeToMakeSyncCallouts
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall s_IsSafeToMakeSyncCallouts(unsigned int a1)
{
  return a1 <= 2 || a1 == 4;
}
