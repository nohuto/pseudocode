/*
 * XREFs of ??1?$pair@PEAUHMONITOR__@@USnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@std@@QEAA@XZ
 * Callers:
 *     _SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1_::_1_::dtor$32
 *     _TouchEdgeGestureManager::TouchEdgeGestureManager_::_1_::dtor$11
 *     _TouchEdgeGestureManager::TouchEdgeGestureManager_::_1_::dtor$13
 *     _winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::Create_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::Create_::_1_::dtor$3
 *     _winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::Create_::_1_::dtor$5
 *     _winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::Create_::_1_::dtor$7
 *     _XamlSnapAssistViewHost::OnAppSnapped_::_1_::dtor$2
 *     SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1
 * Callees:
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

void __fastcall std::pair<HMONITOR__ *,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance>::~pair<HMONITOR__ *,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance>(
        char *a1)
{
  winrt::Windows::Foundation::IUnknown *v1; // rcx

  v1 = (winrt::Windows::Foundation::IUnknown *)(a1 + 8);
  if ( *(_QWORD *)v1 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(v1);
  }
}
