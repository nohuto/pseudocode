/*
 * XREFs of ?GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$NLAGroupPolicy@AEAHAEAH@GetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH0@Z
 *     ??$NLARegistry@AEAH@GetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH@Z
 *     ??$NLAStatusTelemetry@AEAHAEAHAEAHAEA_N@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH00AEA_N@Z
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1GetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z
 *     ?StartActivity@GetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::GetValue(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *this)
{
  char v1; // bl
  int NLAStatus; // eax
  int v3; // edx
  char v5[8]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v6[3]; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v7[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v1 = 0;
  v6[0] = 0LL;
  LODWORD(v6[1]) = 0;
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"GetNLAStatusActivity");
  v7[0] = (volatile signed __int32 *)&SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity *)v7);
  NLAStatus = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetNLAStatus((struct SystemSettings::RemoteDesktop::NLAState *)v6);
  if ( NLAStatus < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      290LL,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)(unsigned int)NLAStatus);
  }
  if ( *(_QWORD *)((char *)v6 + 4) )
  {
    v1 = 1;
  }
  v5[0] = v1;
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity::NLAGroupPolicy<int &,int &>(
    v6,
    (_DWORD *)v6 + 1);
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity::NLARegistry<int &>(&v6[1]);
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAStatusTelemetry<int &,int &,int &,bool &>(
    v6,
    (_DWORD *)v6 + 1,
    &v6[1],
    v5);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v7,
    v3);
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity::~GetNLAStatusActivity(v7);
  return v1;
}
