/*
 * XREFs of ?__abi_winrt_ptrto_string_dtor@@YAXQE$ADVString@Platform@@@Z
 * Callers:
 *     _Platform::Details::CustomBox_Windows::Foundation::Size_::ToString_::_1_::dtor$0
 *     _Platform::Details::CustomBox_Windows::Foundation::Size_::ToString_::_1_::dtor$1
 *     _TaskViewFrame::CreateTaskViewTimelineControl_::_1_::dtor$5
 *     _VirtualDesktopSwitcherHost::CreateXaml_::_1_::dtor$2
 *     _wil::details::GetPlatformExceptionMessage_::_1_::dtor$1
 *     _wil::details::MaybeGetExceptionString_::_1_::dtor$0
 *     _wil::details::ThrowPlatformException_::_1_::dtor$1
 *     _Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop::Name::get_::_1_::dtor$0
 *     _XamlAllUpViewController::[IXamlMultitaskingViewController]::GetContextMenu_::_1_::dtor$10
 *     _XamlAllUpViewController::[IXamlMultitaskingViewController]::GetContextMenu_::_1_::dtor$9
 *     _XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem_::_1_::dtor$0
 *     _XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem_::_1_::dtor$2
 *     _XamlAllUpViewController::CreateAndAppendTaskGroupVirtualDesktopContextMenuItems_::_1_::dtor$12
 *     _XamlAllUpViewController::CreateAndAppendTaskGroupVirtualDesktopContextMenuItems_::_1_::dtor$14
 *     _XamlAllUpViewController::CreateAndAppendTaskGroupVirtualDesktopContextMenuItems_::_1_::dtor$18
 *     _XamlAllUpViewController::CreateVirtualDesktopContextMenuItems_::_1_::dtor$10
 *     _XamlAllUpViewController::CreateVirtualDesktopContextMenuItems_::_1_::dtor$12
 *     _XamlAllUpViewController::CreateVirtualDesktopContextMenuItems_::_1_::dtor$16
 *     _XamlAllUpViewController::CreateVirtualDesktopContextMenuItems_::_1_::dtor$22
 *     _XamlAllUpViewController::GetResourceString_::_1_::dtor$1
 *     _XamlAllUpViewController::GetTabletModeContextMenuItemString_::_1_::dtor$3
 * Callees:
 *     WindowsDeleteString_0
 */

// attributes: thunk
HRESULT __stdcall __abi_winrt_ptrto_string_dtor(HSTRING string)
{
  return WindowsDeleteString_0(string);
}
