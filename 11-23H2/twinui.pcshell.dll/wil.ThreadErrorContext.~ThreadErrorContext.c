/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ
 * Callers:
 *     _CDesktopPositioner::_GetRestorePosition_::_1_::dtor$6
 *     _CToastCenterExperienceManager::Close_::_1_::dtor$0
 *     _CToastCenterExperienceManager::OnShellReady_::_1_::dtor$11
 *     _CToastCenterExperienceManager::RaiseToastPeekRegionClickedEvent_::_1_::dtor$0
 *     _Windows::Internal::Shell::TaskFlow::DataEngine::AppViewListener::Start_::_1_::dtor$3
 *     _winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeAsync$_ResumeCoro$1_::_1_::dtor$8
 *     winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
  {
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
  }
}
