/*
 * XREFs of ??1ReconcileMonitors@MonitorManagerTelemetry@@QEAA@XZ
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z
 *     _CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall MonitorManagerTelemetry::ReconcileMonitors::~ReconcileMonitors(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
