/*
 * XREFs of ??1CorrelationVector@@QEAA@XZ
 * Callers:
 *     _ApplicationFlyoutView::EnsureWindow_::_1_::dtor$0
 *     _ApplicationFlyoutView::RegisterFlyoutWindow_::_1_::dtor$0
 *     _ApplicationFlyoutView::RegisterFlyoutWindow_::_1_::dtor$3
 *     _ApplicationFlyoutView::Show$_ResumeCoro$1_::_1_::dtor$0
 *     _Utils::ProtocolLauncher::LaunchUriWithCv_::_1_::dtor$0
 *     _WindowRegistration::_WindowRegistration_::_1_::dtor$1
 *     _WindowRegistration::WindowRegistration_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::HideMACFlyout_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::OnListenerWindowMessage_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::PerformPostDesktopReadyInitialization$_ResumeCoro$1_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::ShowMACFlyout_::_1_::dtor$1
 *     ApplicationFlyoutView::Show$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::PerformPostDesktopReadyInitialization$_ResumeCoro$1
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CorrelationVector::~CorrelationVector(void **this)
{
  void *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    operator delete(v1);
  }
}
