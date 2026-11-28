/*
 * XREFs of ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180080B40
 * Callers:
 *     ?DoSetValue@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180080800 (-DoSetValue@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?Invoke@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18008EE20 (-Invoke@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18008EFF0 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetAutomaticTimeZoneUpdate@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x1800DAF2C (-SetAutomaticTimeZoneUpdate@CTimeZoneLogicSingleton@@QEAAJ_N@Z.c)
 *     ?DoGenericAsyncWork@CSetDateTimeFlyout@DataModel@SystemSettings@@MEAAXXZ @ 0x1800DDE70 (-DoGenericAsyncWork@CSetDateTimeFlyout@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800DE380 (-SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?DoGenericAsyncWork@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAXXZ @ 0x1800E0C10 (-DoGenericAsyncWork@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?SetValue@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800F15E0 (-SetValue@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800F1720 (-SetValue@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800F1840 (-SetValue@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800F1AA0 (-SetValue@CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801A7D20 (-ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?DoGenericAsyncWork@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801D9EB0 (-DoGenericAsyncWork@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z @ 0x1801DC198 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z.c)
 *     ?SetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801DDB20 (-SetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?DoGenericAsyncWork@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x180204E30 (-DoGenericAsyncWork@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ.c)
 *     ?DoGenericAsyncWork@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x180204F20 (-DoGenericAsyncWork@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ.c)
 *     ?DoGenericAsyncWork@RemoteDesktopUsersHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x180205030 (-DoGenericAsyncWork@RemoteDesktopUsersHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007FE40 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 */

__int64 __fastcall SystemSettings::DataModel::ExecuteAdminFlowWait(
        SystemSettings::DataModel *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
              (__int64)this,
              a2) >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAA,
    (__int64)"onecoreuap\\internal\\shell\\inc\\settingadminflowutilitiesthreshold.h",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
