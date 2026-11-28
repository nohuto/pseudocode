/*
 * XREFs of ?IsDiscoverySet@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@IEAAJPEA_N@Z @ 0x1802062E0
 * Callers:
 *     ?IsChecked@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ @ 0x180206250 (-IsChecked@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSharingStatus@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@QEAAJXZ @ 0x1802028F8 (-GetSharingStatus@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@QEAAJXZ.c)
 *     ??$DiscoveryTelemetry@AEAPEA_N@GetDiscoveryStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAPEA_N@Z @ 0x180202C98 (--$DiscoveryTelemetry@AEAPEA_N@GetDiscoveryStatusActivity@RemoteDesktopTelemetryProvider@RemoteD.c)
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18020350C (--0-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ??1GetDiscoveryStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ @ 0x180203C70 (--1GetDiscoveryStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettin.c)
 *     ?StartActivity@GetDiscoveryStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180206E58 (-StartActivity@GetDiscoveryStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180207540 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::IsDiscoverySet(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *this,
        bool *a2)
{
  int SharingStatus; // eax
  unsigned int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v8[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  *(_QWORD *)v7 = a2;
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"GetDiscoveryStatusActivity");
  v8[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetDiscoveryStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetDiscoveryStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetDiscoveryStatusActivity *)v8);
  *a2 = 0;
  SharingStatus = SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::GetSharingStatus(this);
  v5 = SharingStatus;
  if ( SharingStatus >= 0 )
  {
    if ( *((_DWORD *)this + 60) == 1 || *((_DWORD *)this + 61) == 1 )
      *a2 = 1;
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetDiscoveryStatusActivity::DiscoveryTelemetry<bool * &>(v7);
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)SharingStatus);
  }
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetDiscoveryStatusActivity::~GetDiscoveryStatusActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetDiscoveryStatusActivity *)v8);
  return v5;
}
