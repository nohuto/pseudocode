/*
 * XREFs of ?GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x1801D3020
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$RDGroupPolicy@AEAHAEAH@GetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH0@Z @ 0x1801CFA88 (--$RDGroupPolicy@AEAHAEAH@GetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelem.c)
 *     ??$RDPStatusTelemetry@AEAHAEAHAEAHAEAHAEAHAEA_N@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH0000AEA_N@Z @ 0x1801CFCB4 (--$RDPStatusTelemetry@AEAHAEAHAEAHAEAHAEAHAEA_N@RemoteDesktopTelemetryProvider@RemoteDesktopTele.c)
 *     ??$RDRegistry@AEAH@GetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH@Z @ 0x1801CFE08 (--$RDRegistry@AEAH@GetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Sy.c)
 *     ??1?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801D0600 (--1-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801D1A18 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 *     ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x1801D444C (-IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23.c)
 *     ?StartActivity@GetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1801D5338 (-StartActivity@GetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@System.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801D5C5C (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::GetValue(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this)
{
  int IsRDPEnabled; // eax
  char v3[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v4; // [rsp+38h] [rbp-C8h] BYREF
  int v5; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v6[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v7; // [rsp+70h] [rbp-90h]
  int *v8; // [rsp+78h] [rbp-88h]
  int *v9; // [rsp+80h] [rbp-80h]
  int v10; // [rsp+88h] [rbp-78h] BYREF
  char v11; // [rsp+8Ch] [rbp-74h]
  int v12; // [rsp+B0h] [rbp-50h] BYREF
  const char *v13; // [rsp+B8h] [rbp-48h]
  __int64 v14; // [rsp+C0h] [rbp-40h]
  char v15; // [rsp+C8h] [rbp-38h]
  __int64 v16; // [rsp+D0h] [rbp-30h]
  _BYTE v17[152]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v18; // [rsp+170h] [rbp+70h]
  __int128 v19; // [rsp+178h] [rbp+78h]
  __int64 v20; // [rsp+188h] [rbp+88h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v3[0] = 0;
  v4 = 0LL;
  v5 = 0;
  v6[1] = 0LL;
  v6[2] = v6;
  v6[3] = 0LL;
  v7 = 0;
  v8 = &v12;
  v9 = &v10;
  v10 = 0;
  v11 = 0;
  v15 = 0;
  v12 = 0;
  v13 = "GetRDPStatusActivity";
  v14 = 0LL;
  v16 = 1LL;
  v18 = 0LL;
  memset_0(v17, 0, sizeof(v17));
  v19 = 0LL;
  v20 = 0LL;
  v6[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetRDPStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetRDPStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetRDPStatusActivity *)v6);
  IsRDPEnabled = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDPEnabled(
                   (bool *)v3,
                   (struct SystemSettings::RemoteDesktop::RDPState *)&v4);
  if ( IsRDPEnabled < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x53,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)IsRDPEnabled);
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetRDPStatusActivity::RDGroupPolicy<int &,int &>(
    &v4,
    (_DWORD *)&v4 + 1);
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetRDPStatusActivity::RDRegistry<int &>((_DWORD *)&v4 + 2);
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDPStatusTelemetry<int &,int &,int &,int &,int &,bool &>(
    &v4,
    (_DWORD *)&v4 + 1,
    (_DWORD *)&v4 + 2,
    (_DWORD *)&v4 + 3,
    &v5,
    v3);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v6);
  v6[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetRDPStatusActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v6);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v6);
  return v3[0];
}
