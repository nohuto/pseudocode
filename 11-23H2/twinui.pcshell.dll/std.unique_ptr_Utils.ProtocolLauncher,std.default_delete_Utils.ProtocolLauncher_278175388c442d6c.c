/*
 * XREFs of ??1?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _ApplicationFlyoutView::ApplicationFlyoutView_::_1_::dtor$2
 *     _Utils::ProtocolLauncher::TryGetForUriScheme_::_1_::dtor$13
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::EnsureCurrentlyRegisteredUriHandlerLaunchedForFirstRun_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::EnsureFlyoutView_::_1_::dtor$1
 * Callees:
 *     ??1ProtocolLauncher@Utils@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<Utils::ProtocolLauncher>::~unique_ptr<Utils::ProtocolLauncher>(
        Utils::ProtocolLauncher **a1)
{
  Utils::ProtocolLauncher *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Utils::ProtocolLauncher::~ProtocolLauncher(*a1);
    operator delete(v1);
  }
}
