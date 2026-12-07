/*
 * XREFs of ??0hstring@param@winrt@@QEAA@QEBG@Z
 * Callers:
 *     ??R_lambda_120b110b9b84ba13734d7b16b46ad979_@@QEBA@XZ
 *     ?GetTargetAppExtensionHelper@CopilotHotkeyManager@@AEAA?AUPropertyDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPropertySet@Collections@Foundation@Windows@winrt@@@Z
 *     ?HandleConnectionStateChange@ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?InvokeCopilotOrCustomOption@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?InvokeSearch@CopilotHotkeyManager@@QEAAXXZ
 *     ?IsCopilotPWAInstalled@CopilotHotkeyManager@@QEAA_NXZ
 *     ?SchemaNameAreRegisteredProtocol@CopilotHotkeyManager@@AEAA_NAEBUTargetAppExtensionDetails@@@Z
 *     _anonymous_namespace_::EnsureWebExperiencePackageInstalled$_ResumeCoro$1
 *     _lambda_2b4736168c23780831e980beacfbaf99_::operator()
 *     _lambda_2b601edba18b4fdf43345f97c13ddcab_$_ResumeCoro$1::operator()
 *     _lambda_3af96972622813cad57e0b9ae8d4dbe0_::operator()
 *     _lambda_5112c4c8994b8afbe0e7f1a794b38521_::operator()
 *     CAppThumbnailWindow::StartSwitchGestureOperationAsync$_ResumeCoro$1
 *     CLauncherTipContextMenu::GetMenuItemsAsyncHelper$_ResumeCoro$1
 *     CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_ResumeCoro$1
 *     GetEnterprisePinDataFromRegistry
 *     GetStoredEnterprisePinGeneration
 *     JointResize::EnsureTileCollectionAsync$_ResumeCoro$1
 *     RequestNotificationPinConsentAsync$_ResumeCoro$1
 *     ShouldAddEnterprisePinToOutput
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupDeviceMetaDataAsync$_ResumeCoro$1
 * Callees:
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 */

winrt::param::hstring *__fastcall winrt::param::hstring::hstring(
        winrt::param::hstring *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // r8

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a2[v3] );
  winrt::param::hstring::create_string_reference(this, a2, v3);
  return this;
}
