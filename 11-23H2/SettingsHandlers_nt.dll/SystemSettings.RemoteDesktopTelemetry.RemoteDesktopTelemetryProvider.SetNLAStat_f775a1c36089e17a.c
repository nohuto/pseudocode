/*
 * XREFs of ??1SetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ
 * Callers:
 *     ?DoGenericAsyncWork@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::DoGenericAsyncWork_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetNLAStatusActivity::~SetNLAStatusActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetNLAStatusActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
