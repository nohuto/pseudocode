/*
 * XREFs of ?QueryInterface@CNonLockingImmersiveMonitor@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CNonLockingImmersiveMonitor::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CNonLockingImmersiveMonitor::QueryInterface((CNonLockingImmersiveMonitor *)(a1 - 8), a2, a3);
}
