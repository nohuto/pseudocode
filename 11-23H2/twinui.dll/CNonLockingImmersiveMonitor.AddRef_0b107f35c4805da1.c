/*
 * XREFs of ?AddRef@CNonLockingImmersiveMonitor@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CNonLockingImmersiveMonitor@@UEAAKXZ
 */

__int64 __fastcall CNonLockingImmersiveMonitor::AddRef(__int64 a1)
{
  return CNonLockingImmersiveMonitor::AddRef((CNonLockingImmersiveMonitor *)(a1 - 8));
}
