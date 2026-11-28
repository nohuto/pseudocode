/*
 * XREFs of ?DoGenericAsyncWork@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x180204E30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180080B40 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18020350C (--0-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ??1SetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ @ 0x1802040D0 (--1SetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QE.c)
 *     ?StartActivity@SetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1802073A8 (-StartActivity@SetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@System.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180207540 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::DoGenericAsyncWork(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *this)
{
  unsigned int v2; // r8d
  const unsigned __int16 *v3; // r8
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rdx
  int v7[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"SetNLAStatusActivity");
  *(_QWORD *)v7 = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetNLAStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetNLAStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetNLAStatusActivity *)v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v2);
  if ( *((_BYTE *)this + 256) )
  {
    v4 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&stru_180314C50, v3);
    v5 = retaddr;
    if ( v4 < 0 )
    {
      v6 = 500LL;
LABEL_6:
      wil::details::in1diag3::_Log_Hr(
        v5,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  else
  {
    v4 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&stru_180314C80, v3);
    v5 = retaddr;
    if ( v4 < 0 )
    {
      v6 = 504LL;
      goto LABEL_6;
    }
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetNLAStatusActivity::~SetNLAStatusActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetNLAStatusActivity *)v7);
}
