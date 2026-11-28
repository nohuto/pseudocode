/*
 * XREFs of _CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal_::_1_::dtor$0 @ 0x1800F7419
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  MonitorManagerTelemetry::ReconcileMonitors::~ReconcileMonitors((MonitorManagerTelemetry::ReconcileMonitors *)(a2 + 128));
}
