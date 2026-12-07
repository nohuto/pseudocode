/*
 * XREFs of ?complete@?$tip_test@V?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 * Callers:
 *     ?HandleNotification@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z
 *     ?IsAppEnforcedByPolicy@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA_NXZ
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1
 * Callees:
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 */

void __fastcall tip2::tip_test<tip2::details::merged_data<_tip_InboxedAppInstallerTest,_tip_InboxedAppInstallerTest>>::complete(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    tip2::details::shared_data<1,0,0>::complete_without_lock(v1 + 8);
  }
}
