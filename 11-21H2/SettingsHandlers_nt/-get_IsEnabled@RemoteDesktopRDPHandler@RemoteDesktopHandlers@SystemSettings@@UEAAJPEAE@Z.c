/*
 * XREFs of ?get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1801D8770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$RDGroupPolicy@AEA_N@RDEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEA_N@Z @ 0x1801CFB3C (--$RDGroupPolicy@AEA_N@RDEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@S.c)
 *     ??1?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801D0600 (--1-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801D1A18 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1801D2054 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     ?IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z @ 0x1801D3F50 (-IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z.c)
 *     ?StartActivity@RDEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1801D5748 (-StartActivity@RDEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSet.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801D5C5C (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::get_IsEnabled(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // di
  int *v4; // rdx
  int IsAdminUser; // eax
  unsigned int v6; // ebx
  LSTATUS ValueW; // eax
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  bool v10; // bl
  bool v11; // cl
  DWORD v12; // edx
  int v14; // [rsp+48h] [rbp-C0h] BYREF
  int v15; // [rsp+4Ch] [rbp-BCh] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B8h] BYREF
  int pvData; // [rsp+54h] [rbp-B4h] BYREF
  DWORD v18[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h]
  _QWORD v20[4]; // [rsp+78h] [rbp-90h] BYREF
  int v21; // [rsp+98h] [rbp-70h]
  int *v22; // [rsp+A0h] [rbp-68h]
  int *v23; // [rsp+A8h] [rbp-60h]
  int v24; // [rsp+B0h] [rbp-58h] BYREF
  char v25; // [rsp+B4h] [rbp-54h]
  int v26; // [rsp+D8h] [rbp-30h] BYREF
  const char *v27; // [rsp+E0h] [rbp-28h]
  __int64 v28; // [rsp+E8h] [rbp-20h]
  char v29; // [rsp+F0h] [rbp-18h]
  __int64 v30; // [rsp+F8h] [rbp-10h]
  _BYTE v31[152]; // [rsp+100h] [rbp-8h] BYREF
  __int64 v32; // [rsp+198h] [rbp+90h]
  __int128 v33; // [rsp+1A0h] [rbp+98h]
  __int64 v34; // [rsp+1B0h] [rbp+A8h]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v20[1] = 0LL;
  v20[2] = v20;
  v20[3] = 0LL;
  v21 = 0;
  v22 = &v26;
  v23 = &v24;
  v24 = 0;
  v25 = 0;
  v29 = 0;
  v26 = 0;
  v27 = "RDEnabledActivity";
  v28 = 0LL;
  v3 = 1;
  v30 = 1LL;
  v32 = 0LL;
  memset_0(v31, 0, sizeof(v31));
  v33 = 0LL;
  v34 = 0LL;
  v20[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDEnabledActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDEnabledActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDEnabledActivity *)v20);
  pvData = 0;
  v15 = 0;
  IsAdminUser = SystemSettings::RemoteDesktop::IsAdminUser((SystemSettings::RemoteDesktop *)&v15, v4);
  v6 = IsAdminUser;
  if ( IsAdminUser >= 0 )
  {
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
               L"fDenyTSConnections",
               0x10u,
               0LL,
               &pvData,
               &pcbData);
    v8 = ValueW;
    if ( ValueW > 0 )
      v8 = (unsigned __int16)ValueW | 0x80070000;
    LOBYTE(v14) = (v8 & 0x80000000) == 0;
    v9 = v8 >> 31;
    if ( !v15 || !(_BYTE)v9 )
      goto LABEL_10;
    *(_OWORD *)v18 = 0LL;
    v19 = 0LL;
    SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)v18);
    v10 = *(_QWORD *)v18 != *(_QWORD *)&v18[2];
    v11 = *(_QWORD *)v18 != *(_QWORD *)&v18[2];
    if ( *(_QWORD *)v18 )
    {
      std::_Deallocate<16,0>(*(char **)v18, 8 * ((v19 - *(_QWORD *)v18) >> 3));
      v11 = v10;
    }
    if ( !v11 )
LABEL_10:
      v3 = 0;
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDEnabledActivity::RDGroupPolicy<bool &>((char *)&v14);
    *a2 = v3;
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v20,
      v12);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x134,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)(unsigned int)IsAdminUser);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)v6);
  }
  v20[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDEnabledActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v20);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v20);
  return v6;
}
