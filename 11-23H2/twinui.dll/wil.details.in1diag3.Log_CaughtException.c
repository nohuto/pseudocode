/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     __lambda_8b704ebb29aad06c132675a409f0e3ee_::operator()_::_1_::catch$12
 *     __lambda_90eeaad31fafc22b92f6e98792a36acd_::operator()_::_1_::catch$0
 *     __lambda_c9a883d15d5e0105465976d85987f484_::operator()_::_1_::catch$0
 *     __lambda_da2275e54fc1f0666cf165c961738c3f_::operator()_::_1_::catch$1
 *     _AppCustomizedMenuMap::_CreateAndSetGlobalToolSection_::_1_::catch$4
 *     _AppCustomizedMenuMap::_IsActionInDefaultTools_::_1_::catch$6
 *     _AppCustomizedMenuMap::Initialize_::_1_::catch$11
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::catch$10
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::catch$18
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::catch$7
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::catch$9
 *     _CSharePickerExperienceManager::ResizeWindow_::_1_::catch$7
 *     _CSharePickerExperienceManager::ResizeWindowWithScaling_::_1_::catch$5
 *     _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::catch$6
 *     _DesktopStoreRemediationHandler::ActivateExtensionFailed_::_1_::catch$17
 *     _DumpSettingsDataIfEnabled_::_1_::catch$12
 *     _GetOneDriveSyncRootCount_::_1_::catch$5
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$16
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$17
 *     _InputDialMenuStateModel::_UpdateToolUsedTelemetry_::_1_::catch$22
 *     _InputDialMenuStateModel::UpdateActiveApp_::_1_::catch$0
 *     _IsOneDriveProvider_::_1_::catch$6
 *     _ModalExperienceDialog::OnFramePositionChanged_::_1_::catch$6
 *     _OOBEExperienceManager::s_ShouldDisableHotkeys_::_1_::catch$3
 *     _QuietHoursService::RaiseWnfIfStateChanged_::_1_::catch$2
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::catch$4
 *     _wil::cloud_store::unmarshal_Windows::Data::DoNotDisturb::QuietHoursProfile__::_1_::catch$8
 *     _wil::cloud_store::unmarshal_Windows::Data::DoNotDisturb::QuietHoursSettings__::_1_::catch$8
 *     _wil::cloud_store::unmarshal_Windows::Data::DoNotDisturb::QuietMoment__::_1_::catch$8
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::InkAndPen::InkPlatformSettings__::_1_::catch$22
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::InkAndPen::ShellHandwriting__::_1_::catch$22
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::catch$22
 *     _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietHoursProfile__::_1_::catch$8
 *     _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietHoursSettings__::_1_::catch$8
 *     _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietMoment__::_1_::catch$8
 * Callees:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 */

__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<2>((__int64)this, (int)a2, a3, (__int64)a4, v5, retaddr);
}
