/*
 * XREFs of ?DoGenericAsyncWork@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x1801D1D30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007E6F0 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ??1?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801D0600 (--1-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801D1A18 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 *     ?StartActivity@SetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1801D5A54 (-StartActivity@SetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@System.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801D5C5C (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::DoGenericAsyncWork(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this)
{
  unsigned int v2; // r8d
  int v3; // ebx
  wil::details::in1diag3 *v4; // rcx
  __int64 v5; // rdx
  int v6[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+30h] [rbp-D8h]
  int *v8; // [rsp+38h] [rbp-D0h]
  __int64 v9; // [rsp+40h] [rbp-C8h]
  __int64 v10; // [rsp+48h] [rbp-C0h]
  int *v11; // [rsp+50h] [rbp-B8h]
  int *v12; // [rsp+58h] [rbp-B0h]
  int v13; // [rsp+60h] [rbp-A8h] BYREF
  char v14; // [rsp+64h] [rbp-A4h]
  int v15; // [rsp+88h] [rbp-80h] BYREF
  const char *v16; // [rsp+90h] [rbp-78h]
  __int64 v17; // [rsp+98h] [rbp-70h]
  char v18; // [rsp+A0h] [rbp-68h]
  __int64 v19; // [rsp+A8h] [rbp-60h]
  _BYTE v20[152]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v21; // [rsp+148h] [rbp+40h]
  __int128 v22; // [rsp+150h] [rbp+48h]
  __int64 v23; // [rsp+160h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v7 = 0LL;
  v8 = v6;
  v9 = 0LL;
  LODWORD(v10) = 0;
  v11 = &v15;
  v12 = &v13;
  v13 = 0;
  v14 = 0;
  v18 = 0;
  v15 = 0;
  v16 = "SetRDPStatusActivity";
  v17 = 0LL;
  v19 = 1LL;
  v21 = 0LL;
  memset_0(v20, 0, sizeof(v20));
  v22 = 0LL;
  v23 = 0LL;
  *(_QWORD *)v6 = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetRDPStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetRDPStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetRDPStatusActivity *)v6);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v2);
  if ( *((_BYTE *)this + 224) )
  {
    if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                0LL,
                (__int64)L"RemoteDesktopTurnOnRdp") >= 0 )
    {
      v3 = 0;
    }
    else
    {
      v3 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA,
        (__int64)"onecoreuap\\internal\\shell\\inc\\settingadminflowutilitiesthreshold.h",
        (const char *)0x80004005LL);
    }
    v4 = retaddr;
    if ( v3 < 0 )
    {
      v5 = 111LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        v4,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  else
  {
    if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                0LL,
                (__int64)L"RemoteDesktopTurnOffRdp") >= 0 )
    {
      v3 = 0;
    }
    else
    {
      v3 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA,
        (__int64)"onecoreuap\\internal\\shell\\inc\\settingadminflowutilitiesthreshold.h",
        (const char *)0x80004005LL);
    }
    v4 = retaddr;
    if ( v3 < 0 )
    {
      v5 = 115LL;
      goto LABEL_12;
    }
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v6);
  *(_QWORD *)v6 = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetRDPStatusActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v6);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v6);
}
