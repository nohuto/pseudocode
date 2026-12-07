/*
 * XREFs of ??1SmartCookie@@QEAA@XZ
 * Callers:
 *     _CControlCenterExperienceManager::CControlCenterExperienceManager_::_1_::dtor$17
 *     _CDesktopPositioner::CDesktopPositioner_::_1_::dtor$17
 *     _CShellSnapComponent::CShellSnapComponent_::_1_::dtor$21
 *     _CShellSnapComponent::CShellSnapComponent_::_1_::dtor$27
 *     _CShellSnapComponent::CShellSnapComponent_::_1_::dtor$30
 *     _CVirtualDesktopSoftLandingHandler::CVirtualDesktopSoftLandingHandler_::_1_::dtor$3
 *     _NPSMDesktopShellComponent::NPSMDesktopShellComponent_::_1_::dtor$4
 *     _TouchEdgeGestureManager::TouchEdgeGestureManager_::_1_::dtor$9
 *     _VirtualDesktopCollection::VirtualDesktopCollection_::_1_::dtor$4
 *     _VirtualDestopSwitcherViewChangeNotificationProxy::VirtualDestopSwitcherViewChangeNotificationProxy_::_1_::dtor$3
 *     _Windows::Internal::Shell::TaskFlow::DataEngine::AppViewListener::AppViewListener_::_1_::dtor$4
 *     _winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::DiscoverabilityManager_::_1_::dtor$3
 *     _winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::DiscoverabilityManager_::_1_::dtor$4
 *     _winrt::Windows::Internal::Shell::implementation::WindowTabHost::WindowTabHost_::_1_::dtor$11
 *     _winrt::Windows::Internal::Shell::implementation::WindowTabHost::WindowTabHost_::_1_::dtor$6
 *     _winrt::Windows::Internal::Shell::implementation::WindowTabHost::WindowTabHost_::_1_::dtor$7
 *     _winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::TaskGroupsComponent_::_1_::dtor$10
 *     _winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::TaskGroupsComponent_::_1_::dtor$9
 * Callees:
 *     ??1?$function@$$A6AJK@Z@wistd@@QEAA@XZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 */

void __fastcall SmartCookie::~SmartCookie(SmartCookie *this)
{
  SmartCookie::Unregister(this);
  wistd::function<long (unsigned long)>::~function<long (unsigned long)>((__int64)this);
}
