/*
 * XREFs of ??1?$implements@VTouchEdgeGripperHost@@UIInspectable@Foundation@Windows@winrt@@@winrt@@UEAA@XZ
 * Callers:
 *     _ListenerWindow::WndProc_::_1_::dtor$0
 *     _TouchEdgeGripperHost::TouchEdgeGripperHost_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::EdgeAnimationRelationshipManager_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::DesktopTaskGroups::implementation::DesktopTaskGroupsSwitchItemController::DesktopTaskGroupsSwitchItemController_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker::WindowsTracker_::_1_::dtor$0
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 *     ?subtract_reference@?$root_implements@UDesktopTaskGroupsSwitchItemController@factory_implementation@DesktopTaskGroups@Shell@Internal@Windows@winrt@@UIActivationFactory@Foundation@67@@impl@winrt@@IEAAIXZ
 */

__int64 __fastcall winrt::implements<TouchEdgeGripperHost,winrt::Windows::Foundation::IInspectable>::~implements<TouchEdgeGripperHost,winrt::Windows::Foundation::IInspectable>(
        __int64 a1)
{
  winrt::impl::root_implements<winrt::Windows::Internal::Shell::DesktopTaskGroups::factory_implementation::DesktopTaskGroupsSwitchItemController,winrt::Windows::Foundation::IActivationFactory>::subtract_reference(a1);
  return winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
}
