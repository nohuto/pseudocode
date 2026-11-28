/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011EF6C
 * Callers:
 *     _GetOneDriveSyncRootCount_::_1_::catch$5 @ 0x1800B90A9 (_GetOneDriveSyncRootCount_--_1_--catch$5.c)
 *     _IsOneDriveProvider_::_1_::catch$6 @ 0x1800B93B2 (_IsOneDriveProvider_--_1_--catch$6.c)
 *     _AppCustomizedMenuMap::Initialize_::_1_::catch$11 @ 0x1800DA4CA (_AppCustomizedMenuMap--Initialize_--_1_--catch$11.c)
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::catch$9 @ 0x1800DBE72 (_CompactOverlayPositioner--WorkAreaChanged_--_1_--catch$9.c)
 *     _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::catch$6 @ 0x1800DCA79 (_CShellExperienceDispatcher--_FlushQueuedEvents_--_1_--catch$6.c)
 *     _QuietHoursService::RaiseWnfIfStateChanged_::_1_::catch$2 @ 0x1800DE648 (_QuietHoursService--RaiseWnfIfStateChanged_--_1_--catch$2.c)
 *     __lambda_90eeaad31fafc22b92f6e98792a36acd_::operator()_::_1_::catch$0 @ 0x180271471 (__lambda_90eeaad31fafc22b92f6e98792a36acd_--operator()_--_1_--catch$0.c)
 *     __lambda_c9a883d15d5e0105465976d85987f484_::operator()_::_1_::catch$0 @ 0x180271511 (__lambda_c9a883d15d5e0105465976d85987f484_--operator()_--_1_--catch$0.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::catch$23 @ 0x18027DFD7 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--catch$23.c)
 *     __lambda_8b704ebb29aad06c132675a409f0e3ee_::operator()_::_1_::catch$12 @ 0x18028092F (__lambda_8b704ebb29aad06c132675a409f0e3ee_--operator()_--_1_--catch$12.c)
 *     _DumpSettingsDataIfEnabled_::_1_::catch$12 @ 0x180281BF8 (_DumpSettingsDataIfEnabled_--_1_--catch$12.c)
 *     _AppCustomizedMenuMap::_CreateAndSetGlobalToolSection_::_1_::catch$4 @ 0x180285025 (_AppCustomizedMenuMap--_CreateAndSetGlobalToolSection_--_1_--catch$4.c)
 *     _AppCustomizedMenuMap::_IsActionInDefaultTools_::_1_::catch$6 @ 0x180286D7A (_AppCustomizedMenuMap--_IsActionInDefaultTools_--_1_--catch$6.c)
 *     _InputDialMenuStateModel::UpdateActiveApp_::_1_::catch$0 @ 0x18028D55D (_InputDialMenuStateModel--UpdateActiveApp_--_1_--catch$0.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$18 @ 0x18028E3B6 (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--catch$18.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$19 @ 0x18028E405 (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--catch$19.c)
 *     _InputDialMenuStateModel::_UpdateToolUsedTelemetry_::_1_::catch$22 @ 0x1802900FD (_InputDialMenuStateModel--_UpdateToolUsedTelemetry_--_1_--catch$22.c)
 *     _ModalExperienceDialog::OnFramePositionChanged_::_1_::catch$7 @ 0x1802B9531 (_ModalExperienceDialog--OnFramePositionChanged_--_1_--catch$7.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::catch$5 @ 0x1802CDF1C (_NotesManager--IsFocusOnAnyNote_--_1_--catch$5.c)
 *     _NotesManager::ListenForWNFPackageUpdatedEvents_::_1_::catch$5 @ 0x1802CE341 (_NotesManager--ListenForWNFPackageUpdatedEvents_--_1_--catch$5.c)
 *     _NotesManager::_CheckForClosingViewDestruction_::_1_::catch$7 @ 0x1802E2116 (_NotesManager--_CheckForClosingViewDestruction_--_1_--catch$7.c)
 *     _NotesManager::_HandleResetActivationTimeoutPolicyTimerReturn_::_1_::catch$8 @ 0x1802E630D (_NotesManager--_HandleResetActivationTimeoutPolicyTimerReturn_--_1_--catch$8.c)
 *     _OOBEExperienceManager::s_ShouldDisableHotkeys_::_1_::catch$3 @ 0x1802F7249 (_OOBEExperienceManager--s_ShouldDisableHotkeys_--_1_--catch$3.c)
 *     __lambda_da2275e54fc1f0666cf165c961738c3f_::operator()_::_1_::catch$1 @ 0x180419ABE (__lambda_da2275e54fc1f0666cf165c961738c3f_--operator()_--_1_--catch$1.c)
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::catch$4 @ 0x18041A992 (_SplashScreen--CSplashScreenConfiguration--CSplashScreenConfiguration_--_1_--catch$4.c)
 * Callees:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x18011D90C (--$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4)
{
  return wil::details::ReportFailure_CaughtException<2>((int)this, (int)a2, a3);
}
