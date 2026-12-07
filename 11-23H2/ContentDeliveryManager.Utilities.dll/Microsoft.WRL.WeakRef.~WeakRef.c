/*
 * XREFs of ??1WeakRef@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _ContentManagement::ContentManagementService::EnsureOpenConnection_::_1_::dtor$2
 *     _ContentManagement::ContentManagementService::ProcessCreativeEventAsync_::_1_::dtor$5
 *     _ContentManagement::TargetedContent::Internal::SubscriptionManagerImpl::OnContentUpdated_::_1_::dtor$2
 *     _ContentManagement::TargetedContent::Internal::SubscriptionManagerImpl::RegisterSubscription_::_1_::dtor$10
 *     _ContentManagement::TargetedContent::Internal::SubscriptionManagerImpl::RemoveInvalidWeakPointersNoLock_::_1_::dtor$1
 *     _CreativeFramework::RuleSetHandlers::DiagTrackRuleSetHandler::AddRule_::_1_::dtor$5
 *     _CreativeFramework::RuleSetHandlers::DiagTrackRuleSetHandler::RemoveRule_::_1_::dtor$5
 *     _Microsoft::WRL::Details::MakeAndInitialize_ContentManagement::ContextualSuggestionsManager_ContentManagement::IContextualSuggestionsManager__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_ContentManagement::IdentityManager_ContentManagement::IIdentityManager__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_ContentManagement::ThumbnailCacheHelper_ContentManagement::IThumbnailCacheHelper__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_UniqueExtendedExecutionSession_IInspectable__::_1_::dtor$1
 *     _StartDocked::GetStartDefaultPins_::_1_::dtor$2
 *     _StartDocked::GetStartDefaultPins_::_1_::dtor$9
 *     _UniqueExtendedExecutionSession::RuntimeClassInitialize_::_1_::dtor$3
 *     _wil::wait_for_completion_Windows::Foundation::Collections::IVectorView_HSTRING________Microsoft::WRL::ComPtr_Windows::Foundation::Collections::IVectorView_HSTRING__________::_1_::dtor$0
 *     _wil::wait_for_completion_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount______Microsoft::WRL::ComPtr_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount________::_1_::dtor$0
 *     _wil::wait_for_completion_Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___Microsoft::WRL::ComPtr_Windows::Internal::Security::Authentication::Web::IGetDefaultSignInAccountResult____::_1_::dtor$0
 *     _wil::wait_for_completion_Windows::Security::Credentials::WebAccountProvider___Microsoft::WRL::ComPtr_Windows::Security::Credentials::IWebAccountProvider____::_1_::dtor$0
 *     _wil::wait_for_completion_Windows::Services::TargetedContent::TargetedContentContainer___Microsoft::WRL::ComPtr_Windows::Services::TargetedContent::ITargetedContentContainer____::_1_::dtor$0
 *     _wil::wait_for_completion_Windows::Services::TargetedContent::TargetedContentSubscription___Microsoft::WRL::ComPtr_Windows::Services::TargetedContent::ITargetedContentSubscription____::_1_::dtor$0
 *     _wil::wait_for_completion_Windows::Storage::StorageFolder___Microsoft::WRL::ComPtr_Windows::Storage::IStorageFolder____::_1_::dtor$0
 *     _Windows::Internal::AsyncBaseFTM_Windows::Foundation::IAsyncOperationCompletedHandler_bool__1_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::CheckExecutionEnvironment_::_1_::dtor$0
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::WRL::WeakRef::~WeakRef(Microsoft::WRL::WeakRef *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
