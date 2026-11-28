/*
 * XREFs of ?QueryInterface@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180092C00
 * Callers:
 *     ?QueryInterface@CNonLockingImmersiveMonitor@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EB550 (-QueryInterface@CNonLockingImmersiveMonitor@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNonLockingImmersiveMonitor::QueryInterface(
        CNonLockingImmersiveMonitor *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CNonLockingImmersiveMonitor::QueryInterface'::`2'::qit, a2, a3);
}
