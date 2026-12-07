/*
 * XREFs of ?GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$RDGroupPolicy@AEAHAEAH@GetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH0@Z
 *     ??$RDPStatusTelemetry@AEAHAEAHAEAHAEAHAEAHAEA_N@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH0000AEA_N@Z
 *     ??$RDRegistry@AEAH@GetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH@Z
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1GetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z
 *     ?StartActivity@GetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::GetValue(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this)
{
  int IsRDPEnabled; // eax
  int v2; // edx
  char v4[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v5; // [rsp+38h] [rbp-C8h] BYREF
  int v6; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v7[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v4[0] = 0;
  v5 = 0LL;
  v6 = 0;
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"GetRDPStatusActivity");
  v7[0] = (volatile signed __int32 *)&SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetRDPStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetRDPStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetRDPStatusActivity *)v7);
  IsRDPEnabled = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDPEnabled(
                   (bool *)v4,
                   (struct SystemSettings::RemoteDesktop::RDPState *)&v5);
  if ( IsRDPEnabled < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      83LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)IsRDPEnabled);
  }
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetRDPStatusActivity::RDGroupPolicy<int &,int &>(
    &v5,
    (_DWORD *)&v5 + 1);
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetRDPStatusActivity::RDRegistry<int &>((_DWORD *)&v5 + 2);
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDPStatusTelemetry<int &,int &,int &,int &,int &,bool &>(
    &v5,
    (_DWORD *)&v5 + 1,
    (_DWORD *)&v5 + 2,
    (_DWORD *)&v5 + 3,
    &v6,
    v4);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v7,
    v2);
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetRDPStatusActivity::~GetRDPStatusActivity(v7);
  return v4[0];
}
