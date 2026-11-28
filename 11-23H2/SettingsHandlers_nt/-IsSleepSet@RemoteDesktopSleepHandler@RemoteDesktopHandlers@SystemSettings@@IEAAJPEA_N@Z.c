/*
 * XREFs of ?IsSleepSet@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@IEAAJPEA_N@Z @ 0x1802067F0
 * Callers:
 *     ?IsChecked@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ @ 0x1802062A0 (-IsChecked@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SleepTelemetry@_N@GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAX$$QEA_N@Z @ 0x180203194 (--$SleepTelemetry@_N@GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetr.c)
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18020350C (--0-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ??1GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ @ 0x180203D4C (--1GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@.c)
 *     ?StartActivity@GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180207100 (-StartActivity@GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syst.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180207540 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::IsSleepSet(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler *this,
        bool *a2)
{
  bool v3; // di
  signed int ActiveScheme; // eax
  signed int v5; // ebx
  __int64 v6; // rdx
  signed int ACValue; // eax
  signed int v8; // eax
  int v10; // [rsp+48h] [rbp-C0h] BYREF
  BYTE Buffer[4]; // [rsp+4Ch] [rbp-BCh] BYREF
  BYTE v12[8]; // [rsp+50h] [rbp-B8h] BYREF
  GUID *ActivePolicyGuid; // [rsp+58h] [rbp-B0h] BYREF
  DWORD BufferSize[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v15[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"GetSleepStatusActivity");
  v15[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity *)v15);
  *(_DWORD *)Buffer = 0;
  *(_DWORD *)v12 = 0;
  ActivePolicyGuid = 0LL;
  v3 = 1;
  BufferSize[0] = 4;
  BufferSize[1] = 4;
  *a2 = 1;
  ActiveScheme = PowerGetActiveScheme(0LL, &ActivePolicyGuid);
  v5 = ActiveScheme;
  if ( ActiveScheme > 0 )
    v5 = (unsigned __int16)ActiveScheme | 0x80070000;
  if ( v5 < 0 )
  {
    v6 = 282LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_18;
  }
  ACValue = PowerReadACValue(
              0LL,
              ActivePolicyGuid,
              &GUID_SLEEP_SUBGROUP,
              &GUID_STANDBY_TIMEOUT,
              0LL,
              Buffer,
              BufferSize);
  v5 = ACValue;
  if ( ACValue > 0 )
    v5 = (unsigned __int16)ACValue | 0x80070000;
  if ( v5 < 0 )
  {
    v6 = 283LL;
    goto LABEL_9;
  }
  v8 = PowerReadACValue(0LL, ActivePolicyGuid, &GUID_SLEEP_SUBGROUP, &GUID_HIBERNATE_TIMEOUT, 0LL, v12, &BufferSize[1]);
  v5 = v8;
  if ( v8 > 0 )
    v5 = (unsigned __int16)v8 | 0x80070000;
  if ( v5 < 0 )
  {
    v6 = 284LL;
    goto LABEL_9;
  }
  LocalFree(ActivePolicyGuid);
  if ( !*(_DWORD *)Buffer && !*(_DWORD *)v12 )
    v3 = 0;
  *a2 = v3;
  LOBYTE(v10) = a2 == 0LL;
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity::SleepTelemetry<bool>((char *)&v10);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
  v5 = 0;
LABEL_18:
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity::~GetSleepStatusActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity *)v15);
  return (unsigned int)v5;
}
