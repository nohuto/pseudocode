/*
 * XREFs of ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_01dd83c14a1e8a5e161fa235326baf2e_::operator()_::_1_::dtor$0
 *     __lambda_0568d022e7d68540d2c6b2a4e91135e0_::operator()_::_1_::dtor$0
 *     __lambda_5494638005e5937dfef9f6de2054d1f3_::operator()_::_1_::dtor$0
 *     __lambda_e8dedaa76206b68c5c54fef088374459_::operator()_::_1_::dtor$0
 *     __lambda_ebbe4d4d341d16e85dbc6e8cdca0a164_::operator()_::_1_::dtor$0
 *     _CImmersiveMonitorNotificationServiceProxy::UnsubscribeFromServices_::_1_::dtor$0
 *     _DragViewEventSource::_CallHandler__lambda_20fdc397a1b4afe83fb17907de0f24f3____::_1_::dtor$0
 *     _DragViewEventSource::_CallHandler__lambda_472fd3cd6210a30bd7018c1148c61e7f____::_1_::dtor$0
 *     _DragViewEventSource::_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec____::_1_::dtor$0
 *     _DragViewEventSource::_CallHandler__lambda_a08b97c27e8744eb1f64563614051f29____::_1_::dtor$0
 *     _DragViewEventSource::_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a____::_1_::dtor$0
 *     _DragViewEventSource::_CallHandler__lambda_d0e8b672685936aa3397352930adad0b____::_1_::dtor$0
 *     _DragViewEventSource::_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c____::_1_::dtor$0
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$1
 *     _DragViewTracker::BeginOperation_::_1_::dtor$1
 *     _DragViewTracker::CreateOperation_::_1_::dtor$1
 *     _InkWorkspaceHostedAppsManager::SetThumbnail_::_1_::dtor$1
 *     _PrivacyFlyoutHelper::_OnLauncherVisibilityChanged_::_1_::dtor$0
 *     _PrivacyFlyoutHelper::_OnLockUIChangesTimeout_::_1_::dtor$0
 *     _PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_2974b12f3e1f75c484c19f610d89a6a7____::_1_::dtor$0
 *     _PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c6____::_1_::dtor$0
 *     _SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual_::_1_::dtor$4
 *     _SplashScreen::CSplashScreenDCompVisual::CompleteLoadVisual_::_1_::dtor$1
 *     _TabletModeController::DisplaySettingsChange_::_1_::dtor$0
 *     _TabletModeController::MonitorAdded_::_1_::dtor$0
 *     _TabletModeController::SetMode_::_1_::dtor$0
 *     _TabletModeController::TrackCoverWindow_::_1_::dtor$0
 *     _wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae____::_1_::dtor$1
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a0fc82c4c4003f7a7bd04af1168d99e___::Run_::_1_::dtor$0
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c6645da0c52969c293bc56868c86ae79___::Run_::_1_::dtor$0
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(RTL_SRWLOCK **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(this);
}
