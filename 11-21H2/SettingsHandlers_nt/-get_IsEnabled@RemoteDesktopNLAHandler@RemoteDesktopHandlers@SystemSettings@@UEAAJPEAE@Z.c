/*
 * XREFs of ?get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1801D85B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$NLAGroupPolicy@AEA_N@NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEA_N@Z @ 0x1801CF864 (--$NLAGroupPolicy@AEA_N@NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry.c)
 *     ??1?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801D0600 (--1-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801D1A18 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 *     ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x1801D23FC (-GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z.c)
 *     ?IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z @ 0x1801D3F50 (-IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z.c)
 *     ?StartActivity@NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1801D5644 (-StartActivity@NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSe.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801D5C5C (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::get_IsEnabled(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *this,
        unsigned __int8 *a2)
{
  char v3; // di
  int *v4; // rdx
  int IsAdminUser; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned __int8 v8; // bl
  DWORD v9; // edx
  char v11; // [rsp+28h] [rbp-E0h] BYREF
  int v12; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 v13; // [rsp+30h] [rbp-D8h] BYREF
  int v14; // [rsp+38h] [rbp-D0h]
  _QWORD v15[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-A0h]
  int *v17; // [rsp+70h] [rbp-98h]
  int *v18; // [rsp+78h] [rbp-90h]
  int v19; // [rsp+80h] [rbp-88h] BYREF
  char v20; // [rsp+84h] [rbp-84h]
  int v21; // [rsp+A8h] [rbp-60h] BYREF
  const char *v22; // [rsp+B0h] [rbp-58h]
  __int64 v23; // [rsp+B8h] [rbp-50h]
  char v24; // [rsp+C0h] [rbp-48h]
  __int64 v25; // [rsp+C8h] [rbp-40h]
  _BYTE v26[152]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v27; // [rsp+168h] [rbp+60h]
  __int128 v28; // [rsp+170h] [rbp+68h]
  __int64 v29; // [rsp+180h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v15[1] = 0LL;
  v15[2] = v15;
  v15[3] = 0LL;
  LODWORD(v16) = 0;
  v17 = &v21;
  v18 = &v19;
  v19 = 0;
  v20 = 0;
  v24 = 0;
  v21 = 0;
  v22 = "NLAEnabledActivity";
  v23 = 0LL;
  v3 = 1;
  v25 = 1LL;
  v27 = 0LL;
  memset_0(v26, 0, sizeof(v26));
  v28 = 0LL;
  v29 = 0LL;
  v15[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity *)v15);
  v12 = 0;
  v13 = 0LL;
  v14 = 0;
  IsAdminUser = SystemSettings::RemoteDesktop::IsAdminUser((SystemSettings::RemoteDesktop *)&v12, v4);
  v6 = IsAdminUser;
  if ( IsAdminUser >= 0 )
  {
    IsAdminUser = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetNLAStatus((struct SystemSettings::RemoteDesktop::NLAState *)&v13);
    v6 = IsAdminUser;
    if ( IsAdminUser < 0 )
    {
      v7 = 344LL;
      goto LABEL_5;
    }
    if ( !v12 || (_DWORD)v13 )
    {
      v8 = 0;
      if ( (_DWORD)v13 )
      {
LABEL_11:
        v11 = v3;
        SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity::NLAGroupPolicy<bool &>(&v11);
        *a2 = v8;
        wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v15,
          v9);
        v6 = 0;
        goto LABEL_12;
      }
    }
    else
    {
      v8 = 1;
    }
    v3 = 0;
    goto LABEL_11;
  }
  v7 = 343LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
    (const char *)(unsigned int)IsAdminUser);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1C4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
    (const char *)v6);
LABEL_12:
  v15[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v15);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v15);
  return v6;
}
