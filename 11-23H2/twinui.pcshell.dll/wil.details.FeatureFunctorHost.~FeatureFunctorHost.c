/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ
 * Callers:
 *     _CActionCenterExperienceManager::OnVisibilityChanged_::_1_::dtor$17
 *     _CActionCenterExperienceManager::RuntimeClassInitialize_::_1_::dtor$35
 *     _CControlCenterExperienceManager::OnVisibilityChanged_::_1_::dtor$5
 *     _CControlCenterExperienceManager::RuntimeClassInitialize_::_1_::dtor$25
 *     _CDesktopPositioner::_GetLaunchPosition_::_1_::dtor$8
 *     _CMultitaskingViewManager::RuntimeClassInitialize_::_1_::dtor$7
 *     _CToastCenterExperienceManager::OnControlCenterVisibilityChanged_::_1_::dtor$0
 *     _wil::details::RunFeatureDispatch__lambda_203a32cbd1766f67226f85b07542c037__&__::_1_::dtor$0
 *     _XamlLauncher::PublishServices_::_1_::dtor$2
 *     _XamlLauncher::ShutdownServices_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
  }
}
