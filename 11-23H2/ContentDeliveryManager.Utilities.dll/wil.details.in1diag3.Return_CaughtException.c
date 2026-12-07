/*
 * XREFs of ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     __lambda_0d276c7ea3d710d19b822c1822ed0068_::operator()_::_1_::catch$5
 *     __lambda_1535a6ac74a46a99e57700c911cef706_::operator()_::_1_::catch$5
 *     __lambda_4f27881777b3828299edd9a0e9cb6746_::operator()_::_1_::catch$29
 *     __lambda_64334da26fc4dbc2a9fcd40835aea43a_::operator()_::_1_::catch$5
 *     __lambda_6ab1f6f5bfb1610cca41dbb66aaa8812_::operator()_::_1_::catch$5
 *     __lambda_83dc6366a20d9229952004eea2bdcbca_::operator()_::_1_::catch$0
 *     __lambda_9381c80c14e95fe77b42b10959c65c30_::operator()_::_1_::catch$4
 *     __lambda_d05d40dcdd1d56fa321a7e7a2b4d6dca_::operator()_::_1_::catch$5
 *     _ContentManagement::ContentManagementService::ProcessCreativeEvent_::_1_::catch$9
 *     _ContentManagement::NotificationManager::LaunchToastNotification_::_1_::catch$4
 *     _ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory::ActivateInstance_::_1_::catch$2
 *     _ContentManagement::TargetedContent::Internal::SubscriptionManagerImpl::PartialTrustGetSubscriptionAsync_::_1_::catch$1
 *     _ContentManagement::TargetedContent::Internal::SubscriptionManagerImpl::RegisterSubscription_::_1_::catch$31
 *     _ContentManagement::TargetedContent::Internal::SubscriptionManagerImpl::RuntimeClassInitialize_::_1_::catch$5
 *     _ContentManagement::TargetedContent::Internal::SubscriptionManagerImpl::UnregisterSubscription_::_1_::catch$5
 *     _CopyFaviconToEdge_::_1_::catch$12
 *     _CreativeFramework::Actions::SetLockScreenHotspotsService::DeleteLockScreenRegistryKeys_::_1_::catch$6
 *     _CreativeFramework::DesktopSpotlightHelpers::DeleteDesktopSpotlightCreative_::_1_::catch$11
 *     _CreativeFramework::TargetedContentLayoutHelpers::Settings::SetBoundedLayoutType_::_1_::catch$0
 *     _CreativeFramework::TargetedContentLayoutHelpers::Settings::SetChosenLayoutType_::_1_::catch$0
 *     _EdgeTileUtils::RemoveTelemetryQueryParams_::_1_::catch$13
 *     _ToastNotification::NotificationsTargetedContentClient::ActivateHelper_::_1_::catch$18
 *     _Windows::Internal::Extensions::ApplicationModel::ContentDeliveryManagerAppInfo::get_DisplayInfo_::_1_::catch$0
 *     _Windows::Services::TargetedContent::Internal::CreateTriggerRegistrationFromSetting_::_1_::catch$8
 *     _Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_fc3a11eeb0da6e3c467e92bcd23893db____::_1_::catch$7
 *     _Windows::Services::TargetedContent::Internal::GetFeatureIdAndReportingIdForTrigger_::_1_::catch$4
 *     _Windows::Services::TargetedContent::Internal::GetTriggeredRegistration_::_1_::catch$12
 *     _Windows::Services::TargetedContent::Internal::GetTriggerStateTransitionsFromSetting_::_1_::catch$8
 *     _Windows::Services::TargetedContent::Internal::RegisterTimerTrigger_::_1_::catch$10
 *     _Windows::Services::TargetedContent::Internal::RegisterWnfTrigger_::_1_::catch$14
 *     _Windows::Services::TargetedContent::Internal::SetTriggerRegistration_::_1_::catch$15
 *     _Windows::Services::TargetedContent::Internal::SetTriggerStateTransitions_::_1_::catch$11
 *     _Windows::Services::TargetedContent::Internal::SubscribeToFeatureReportingUsage_::_1_::catch$5
 *     _Windows::Services::TargetedContent::Internal::TargetedContentActionInternalImpl::RuntimeClassInitialize_::_1_::catch$15
 *     _Windows::Services::TargetedContent::Internal::TargetedContentActionStatics::CreateAction_::_1_::catch$4
 *     _Windows::Services::TargetedContent::Internal::TargetedContentTriggerImpl::RuntimeClassInitialize_::_1_::catch$2
 *     _Windows::Services::TargetedContent::Internal::TargetedContentTriggerManagerStatics::RegisterTriggerInternal_::_1_::catch$35
 *     _Windows::Services::TargetedContent::Internal::TargetedContentTriggerManagerStatics::UnregisterTriggerInternal_::_1_::catch$19
 *     _Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl::RuntimeClassInitialize_::_1_::catch$0
 *     _Windows::Services::TargetedContent::Internal::UnsubscribeFromFeatureReportingUsage_::_1_::catch$5
 *     _Windows::Services::TargetedContent::Internal::UpdateTriggerStateIfNeeded_::_1_::catch$4
 * Callees:
 *     ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 */

__int64 __fastcall wil::details::in1diag3::Return_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<1>((__int64)this, (unsigned int)a2, a3, (__int64)a4, v5, retaddr);
}
