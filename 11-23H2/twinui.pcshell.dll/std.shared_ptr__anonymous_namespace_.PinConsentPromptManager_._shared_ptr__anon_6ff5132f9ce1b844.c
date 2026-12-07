/*
 * XREFs of std::shared_ptr__anonymous_namespace_::PinConsentPromptManager_::_shared_ptr__anonymous_namespace_::PinConsentPromptManager_
 * Callers:
 *     _CAppThumbnailWindow::SetRectAndCallback_::_1_::dtor$1
 *     _GuidedSnapAssistControl::CancelIfActive_::_1_::dtor$2
 *     _StartupAppMonitor::ParentRegKeyCallback_::_1_::dtor$2
 *     _StartupAppMonitor::RegKeyCallback_::_1_::dtor$1
 *     _StartupAppMonitor::StartMonitor_::_1_::dtor$3
 *     _StartupAppMonitor::StartMonitor_::_1_::dtor$8
 *     _winrt::Windows::Foundation::DeferralCompletedHandler::DeferralCompletedHandler__lambda_d2e2cf78e01620d7c4ea8812dfd8399a____::_1_::dtor$0
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_winrt::Windows::Foundation::IInspectable___lambda_8f44ff5c8977fc530aba29e054e0c967____::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::PinManager_::_1_::dtor$1
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::shared_ptr__anonymous_namespace_::PinConsentPromptManager_::_shared_ptr__anonymous_namespace_::PinConsentPromptManager_(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
