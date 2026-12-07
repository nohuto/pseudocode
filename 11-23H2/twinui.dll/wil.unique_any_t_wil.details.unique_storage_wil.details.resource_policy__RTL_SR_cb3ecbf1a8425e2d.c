/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z
 *     __lambda_43d1a2e1d87b1d490dc0948c398e4f80_::operator()_::_1_::dtor$0
 *     __lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_::operator()_::_1_::dtor$3
 *     __lambda_8b704ebb29aad06c132675a409f0e3ee_::operator()_::_1_::dtor$0
 *     __lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()_::_1_::dtor$6
 *     __lambda_fabe85982521899487ccb75551c4e5e4_::operator()_::_1_::dtor$0
 *     _AgileProfferServiceImpl::ProfferService_::_1_::dtor$2
 *     _AgileProfferServiceImpl::RevokeService_::_1_::dtor$1
 *     _CGlobalRudeWindowManager::OnShellHookMessage_::_1_::dtor$0
 *     _CInputDialExperienceManager::EnsureWinRTStatics_::_1_::dtor$0
 *     _CSharePickerExperienceManager::OnViewDestroyed_::_1_::dtor$0
 *     _CSharePickerExperienceManager::Show_::_1_::dtor$0
 *     _CSharePickerExperienceManager::Show_::_1_::dtor$6
 *     _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::dtor$1
 *     _CShellExperienceDispatcher::_InitializeExperienceId_::_1_::dtor$1
 *     _CShellExperienceDispatcher::_OnViewDestroyed_::_1_::dtor$0
 *     _CShellExperienceDispatcher::Close_::_1_::dtor$4
 *     _FullscreenCXHExperienceManagerBase::_OnViewEvent_::_1_::dtor$3
 *     _HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy_::_1_::dtor$1
 *     _HostedApplicationExperienceManager::_StartActivationTimeoutPolicy_::_1_::dtor$0
 *     _HostedApplicationExperienceManager::GetCoreApplicationForContextId_::_1_::dtor$1
 *     _HostedApplicationExperienceManager::HandleViewCreated_::_1_::dtor$12
 *     _HostedApplicationExperienceManager::HandleViewCreated_::_1_::dtor$6
 *     _HostedApplicationExperienceManager::HandleViewDestroyed_::_1_::dtor$3
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$12
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$6
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$9
 *     _HostedApplicationExperienceManager::PurgeUnrecoveredViews_::_1_::dtor$1
 *     _HostedApplicationExperienceManager::ReconnectBridgeToHostedApplication_::_1_::dtor$1
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::dtor$1
 *     _InputDialMenuStateModel::_ProcessMultitaskViewEvent_::_1_::dtor$0
 *     _wil::details::FeatureStateManager::SubscribeToEnabledStateChanges_::_1_::dtor$0
 *     _wil::details_abi::FeatureStateData::RecordFeatureUsage_::_1_::dtor$0
 *     _wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98____::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    ReleaseSRWLockExclusive(v1);
  }
}
