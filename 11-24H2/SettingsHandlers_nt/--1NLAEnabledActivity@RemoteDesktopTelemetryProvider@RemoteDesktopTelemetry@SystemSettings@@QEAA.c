/*
 * XREFs of ??1NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ @ 0x180258854
 * Callers:
 *     ?get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x18025D1A0 (-get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::get_IsEnabled_::_1_::dtor$0 @ 0x1802C82A8 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopNLAHandler--get_IsEnabled_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180259554 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 */

void __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity::~NLAEnabledActivity(
        SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity *this)
{
  *(_QWORD *)this = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
