/*
 * XREFs of ??$Start@$$V@RegisterWatcherActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SA?AV0123@XZ
 * Callers:
 *     ??0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ
 *     ??0RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ
 *     ??0RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@RegisterWatcherActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ
 */

SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RegisterWatcherActivity *__fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RegisterWatcherActivity::Start<>(
        SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RegisterWatcherActivity *this)
{
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"RegisterWatcherActivity");
  *(_QWORD *)this = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RegisterWatcherActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RegisterWatcherActivity::StartActivity(this);
  return this;
}
