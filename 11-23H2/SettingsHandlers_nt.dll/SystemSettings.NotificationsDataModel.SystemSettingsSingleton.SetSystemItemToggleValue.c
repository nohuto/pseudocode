/*
 * XREFs of ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z
 * Callers:
 *     ?DoGenericAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??$SystemIconSettingToggled@PEBGAEA_N@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z
 *     ??0?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetInitResult@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z
 *     ?StartActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SetSystemItemToggleValue(
        SystemSettings::NotificationsDataModel::SystemSettingsSingleton *this,
        struct SystemSettings::NotificationsDataModel::TrayScaInfo *a2,
        char a3)
{
  _RTL_CRITICAL_SECTION *v5; // rcx
  int InitResult; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(struct SystemSettings::NotificationsDataModel::TrayScaInfo *, HSTRING *); // rbx
  int v11; // eax
  int v12; // edx
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  PCWSTR StringRawBuffer; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+40h] [rbp-C0h]
  int v19; // [rsp+44h] [rbp-BCh]
  BOOL *v20; // [rsp+48h] [rbp-B8h]
  BOOL v21; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+54h] [rbp-ACh]
  volatile signed __int32 *v23[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  LOBYTE(v14) = a3;
  wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"SystemIconToggle");
  v23[0] = (volatile signed __int32 *)&SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::`vftable';
  SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::StartActivity((SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle *)v23);
  InitResult = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResult(v5);
  v9 = InitResult;
  if ( InitResult >= 0 )
  {
    v21 = a3 != 0;
    v22 = *(_OWORD *)((char *)a2 + 40);
    v19 = 0;
    v17 = 4LL;
    v18 = 20;
    v20 = &v21;
    SystemSettings::NotificationsDataModel::TrayScaInfo::SendTrayMessage(v8, v7, (LPARAM)&v17);
    *((_BYTE *)a2 + 56) = a3;
    string = 0LL;
    v10 = *(__int64 (__fastcall **)(struct SystemSettings::NotificationsDataModel::TrayScaInfo *, HSTRING *))(*(_QWORD *)a2 + 64LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v11 = v10(a2, &string);
    if ( v11 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::SystemIconSettingToggled<unsigned short const *,bool &>(
        (__int64)v23,
        (__int64 *)&StringRawBuffer,
        &v14);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        58LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)(unsigned int)v11);
    }
    wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v23,
      v12);
    WindowsDeleteString(string);
    string = 0LL;
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      53LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)InitResult);
  }
  SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::~SystemIconToggle(v23);
  return v9;
}
