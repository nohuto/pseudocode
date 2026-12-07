/*
 * XREFs of ?OnCheckForMonitorRestartWorker@CMonitorManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCheckForMonitorRestart@CMonitorManager@@AEAAXXZ
 */

void __fastcall CMonitorManager::OnCheckForMonitorRestartWorker(
        PTP_CALLBACK_INSTANCE Instance,
        CMonitorManager *Context,
        PTP_TIMER Timer)
{
  CMonitorManager::OnCheckForMonitorRestart(Context);
}
