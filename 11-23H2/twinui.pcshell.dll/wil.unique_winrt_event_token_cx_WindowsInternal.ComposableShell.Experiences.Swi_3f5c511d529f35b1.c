/*
 * XREFs of ??1?$unique_winrt_event_token_cx@UISwitcherViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAA@XZ
 * Callers:
 *     ??1GuidedSnapAssistViewController@@AE$AAA@XZ
 *     ??1TaskViewFrame@@UEAA@XZ
 *     ??1XamlAltTabViewController@@AE$AAA@XZ
 *     ?RegisterForEvents@?QXamlBaseViewController@@GuidedSnapAssistViewController@@UE$AAAXAEBUXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@PE$AAVSwitcherControlBase@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?RegisterForEvents@?QXamlBaseViewController@@XamlAltTabViewController@@UE$AAAXAEBUXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@PE$AAVSwitcherControlBase@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?RegisterForEvents@TaskViewFrame@@AEAAXXZ
 *     _GuidedSnapAssistViewController::_GuidedSnapAssistViewController_::_1_::dtor$2
 *     _GuidedSnapAssistViewController::_GuidedSnapAssistViewController_::_1_::dtor$3
 *     _GuidedSnapAssistViewController::_GuidedSnapAssistViewController_::_1_::dtor$4
 *     _GuidedSnapAssistViewController::_GuidedSnapAssistViewController_::_1_::dtor$5
 *     _GuidedSnapAssistViewController::GuidedSnapAssistViewController_::_1_::dtor$1
 *     _GuidedSnapAssistViewController::GuidedSnapAssistViewController_::_1_::dtor$2
 *     _GuidedSnapAssistViewController::GuidedSnapAssistViewController_::_1_::dtor$3
 *     _GuidedSnapAssistViewController::GuidedSnapAssistViewController_::_1_::dtor$4
 *     _XamlAltTabViewController::_XamlAltTabViewController_::_1_::dtor$1
 *     _XamlAltTabViewController::_XamlAltTabViewController_::_1_::dtor$2
 *     _XamlAltTabViewController::_XamlAltTabViewController_::_1_::dtor$3
 *     _XamlAltTabViewController::_XamlAltTabViewController_::_1_::dtor$4
 *     _XamlAltTabViewController::XamlAltTabViewController_::_1_::dtor$0
 *     _XamlAltTabViewController::XamlAltTabViewController_::_1_::dtor$1
 *     _XamlAltTabViewController::XamlAltTabViewController_::_1_::dtor$2
 *     _XamlAltTabViewController::XamlAltTabViewController_::_1_::dtor$3
 * Callees:
 *     ?InternalRelease@WeakReference@Platform@@AEAAXXZ
 *     ?reset@?$unique_winrt_event_token_cx@UISwitcherViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::unique_winrt_event_token_cx<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitcherViewModel>::~unique_winrt_event_token_cx<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitcherViewModel>(
        _QWORD *a1)
{
  wil::unique_winrt_event_token_cx<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitcherViewModel>::reset(a1);
  Platform::WeakReference::InternalRelease((Platform::WeakReference *)(a1 + 1));
}
