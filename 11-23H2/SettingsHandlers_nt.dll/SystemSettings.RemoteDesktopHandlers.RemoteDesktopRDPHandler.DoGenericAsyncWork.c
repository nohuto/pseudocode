/*
 * XREFs of ?DoGenericAsyncWork@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?StartActivity@SetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::DoGenericAsyncWork(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this)
{
  const unsigned __int16 *v2; // r8
  int v3; // eax
  int v4; // edx
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rdx
  int v7[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"SetRDPStatusActivity");
  *(_QWORD *)v7 = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetRDPStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetRDPStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetRDPStatusActivity *)v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  if ( *((_BYTE *)this + 224) )
  {
    v3 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&stru_1803147B8, v2);
    v5 = retaddr;
    if ( v3 < 0 )
    {
      v6 = 111LL;
LABEL_6:
      wil::details::in1diag3::_Log_Hr(
        v5,
        v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  else
  {
    v3 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&stru_180314938, v2);
    v5 = retaddr;
    if ( v3 < 0 )
    {
      v6 = 115LL;
      goto LABEL_6;
    }
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v7,
    v4);
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetRDPStatusActivity::~SetRDPStatusActivity((volatile signed __int32 **)v7);
}
