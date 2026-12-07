/*
 * XREFs of ??1?$ObjectArrayAdapterImpl@UITabletModeChangeListener@@V?$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@@details@@QEAA@XZ
 * Callers:
 *     __lambda_398fb67699395cd942e813120536bcb8_::operator()_::_1_::dtor$0
 *     __lambda_398fb67699395cd942e813120536bcb8_::operator()_::_1_::dtor$4
 *     __lambda_6c56532664adc161c6f3b171024301e1_::operator()_::_1_::dtor$0
 *     __lambda_6c56532664adc161c6f3b171024301e1_::operator()_::_1_::dtor$4
 *     _CEdgeUiManager::GetTargetApplicationFromPoint_::_1_::dtor$3
 *     _CFilePickerController::GetAppExtensionListAsShellItemArray_::_1_::dtor$3
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0dea307c911____::_1_::dtor$0
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_325102eee1d98565c0b42945d3bbb5df____::_1_::dtor$0
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a____::_1_::dtor$0
 *     _CGlobalRudeWindowManager::PerformDelayedInitialization_::_1_::dtor$1
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$2
 *     _CImmersiveHotkeyNotification::_ShowDesktop_::_1_::dtor$2
 *     _CImmersiveMonitor::DestroyPerMonitorComponents_::_1_::dtor$0
 *     _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$0
 *     _CImmersiveMonitor::UnsubscribeFromServices_::_1_::dtor$0
 *     _CImmersiveMonitorNotificationServiceProxy::DisplaySettingsChange_::_1_::dtor$1
 *     _CImmersiveMonitorNotificationServiceProxy::MonitorAdded_::_1_::dtor$1
 *     _CImmersiveProxyMonitor::PerformDelayedInitialization_::_1_::dtor$0
 *     _CImmersiveProxyMonitor::SubscribeToServices_::_1_::dtor$0
 *     _CImmersiveProxyMonitor::UnsubscribeFromServices_::_1_::dtor$0
 *     _CompactOverlayPositioner::ControlGained_::_1_::dtor$0
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$0_0
 *     _CompactOverlayPositioner::ControlLostHelper_::_1_::dtor$0
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$0
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$1
 *     _CompactOverlayPositioner::GetViewSizeVectorFromObjectArray_::_1_::dtor$0
 *     _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$0
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$1
 *     _CPickerController::EnterModalLoopAndGetResults_::_1_::dtor$1
 *     _CRudeWindowManager::RudeWindowStateChanged_::_1_::dtor$0
 *     _CUpdateFilesAsyncVectorViewResult::Get_::_1_::dtor$0
 *     _details::ObjectArrayAdapterImpl_IApplicationView_Microsoft::WRL::ComPtr_IApplicationView___::ObjectArrayAdapterImpl_IApplicationView_Microsoft::WRL::ComPtr_IApplicationView____::_1_::dtor$0
 *     _details::ObjectArrayAdapterImpl_IImmersiveMonitor_Microsoft::WRL::ComPtr_IImmersiveMonitor___::ObjectArrayAdapterImpl_IImmersiveMonitor_Microsoft::WRL::ComPtr_IImmersiveMonitor____::_1_::dtor$0
 *     _GetOneDriveSyncRootCount_::_1_::dtor$1
 *     _GlobalRudeWindowNotifications::OnRudeWindowStateChange_::_1_::dtor$0
 *     _HostedApplicationExperienceManager::_RecoverViews_::_1_::dtor$0
 *     _InputGlobalToolHandler::_BringUpMultitaskView_::_1_::dtor$3
 *     _PublicShellFeedbackBroker::GetRunningApps_::_1_::dtor$3
 *     _s_SendEventsToListeners_::_1_::dtor$1
 *     _TabletModeController::HandleSwitchModeTelemetry_::_1_::dtor$3
 *     _TabletModeController::NotifyTabletModeChangeListeners_::_1_::dtor$0
 *     _TabletModeController::NotifyTabletModeChangeListeners_::_1_::dtor$5
 *     _TabletModeController::SetModeInternal_::_1_::dtor$0
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::Save_::_1_::dtor$19
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::Save_::_1_::dtor$5
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall details::ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>::~ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(a1);
}
