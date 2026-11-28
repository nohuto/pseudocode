/*
 * XREFs of ?SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVCTrayAppInfo@23@_N@Z @ 0x1800B2D14
 * Callers:
 *     ?DoGenericAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800B1090 (-DoGenericAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SystrayIconSettingToggled@PEBGAEA_N@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z @ 0x1800AFB20 (--$SystrayIconSettingToggled@PEBGAEA_N@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@No.c)
 *     ??1?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800B065C (--1-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?Destroy@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800B0F6C (-Destroy@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?StartActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x1800B30C8 (-StartActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Sys.c)
 *     ?Stop@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B34D8 (-Stop@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::SetTrayItemToggleValue(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this,
        struct SystemSettings::NotificationsDataModel::CTrayAppInfo *a2,
        char a3)
{
  __int64 v4; // rbx
  RTL_SRWLOCK *v5; // rsi
  int v6; // ebx
  __int64 (__fastcall *v7)(struct SystemSettings::NotificationsDataModel::CTrayAppInfo *, HSTRING *); // rbx
  int v8; // eax
  int v10; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  PCWSTR v12[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v13[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+60h] [rbp-A0h]
  int *v15; // [rsp+68h] [rbp-98h]
  int *v16; // [rsp+70h] [rbp-90h]
  int v17; // [rsp+78h] [rbp-88h] BYREF
  char v18; // [rsp+7Ch] [rbp-84h]
  int v19; // [rsp+A0h] [rbp-60h] BYREF
  const char *v20; // [rsp+A8h] [rbp-58h]
  __int64 v21; // [rsp+B0h] [rbp-50h]
  char v22; // [rsp+B8h] [rbp-48h]
  __int64 v23; // [rsp+C0h] [rbp-40h]
  _BYTE v24[152]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v25; // [rsp+160h] [rbp+60h]
  __int128 v26; // [rsp+168h] [rbp+68h]
  __int64 v27; // [rsp+178h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  LOBYTE(v10) = a3;
  v13[1] = 0LL;
  v13[2] = v13;
  v13[3] = 0LL;
  v14 = 0;
  v15 = &v19;
  v16 = &v17;
  v17 = 0;
  v18 = 0;
  v22 = 0;
  v19 = 0;
  v20 = "SysTrayIconToggle";
  v21 = 0LL;
  v23 = 1LL;
  v25 = 0LL;
  memset_0(v24, 0, sizeof(v24));
  v26 = 0LL;
  v27 = 0LL;
  v13[0] = &SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::`vftable';
  SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::StartActivity((SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle *)v13);
  if ( !HIBYTE(word_1803343B0) )
  {
LABEL_10:
    wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v13);
    v6 = 0;
    goto LABEL_11;
  }
  *((_DWORD *)a2 + 16) = ((_BYTE)v10 != 0) + 1;
  v4 = qword_1803343A8;
  v5 = (RTL_SRWLOCK *)(qword_1803343A8 + 16);
  AcquireSRWLockExclusive((PSRWLOCK)(qword_1803343A8 + 16));
  v12[0] = (PCWSTR)v5;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**(_QWORD **)(v4 + 32) + 40LL))(
         *(_QWORD *)(v4 + 32),
         ((unsigned __int64)a2 + 32) & -(__int64)(a2 != 0LL));
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  if ( v6 >= 0 )
  {
    string = 0LL;
    v7 = *(__int64 (__fastcall **)(struct SystemSettings::NotificationsDataModel::CTrayAppInfo *, HSTRING *))(*(_QWORD *)a2 + 64LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = v7(a2, &string);
    if ( v8 >= 0 )
    {
      v12[0] = WindowsGetStringRawBuffer(string, 0LL);
      SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::SystrayIconSettingToggled<unsigned short const *,bool &>(
        (__int64)v13,
        (__int64 *)v12,
        &v10);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x36,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)(unsigned int)v8);
    }
    WindowsDeleteString(string);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x32,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)(unsigned int)v6);
LABEL_11:
  v13[0] = &SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::`vftable';
  wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v13);
  wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
  return (unsigned int)v6;
}
