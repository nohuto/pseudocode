/*
 * XREFs of CMultitaskingViewManager::DismissRequestedVirtualDesktopSwitcher$_InitCoro$2
 * Callers:
 *     ?DismissRequestedVirtualDesktopSwitcher@CMultitaskingViewManager@@AEAA?AUfire_and_forget@winrt@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@3@@Z
 * Callees:
 *     _CMultitaskingViewManager::DismissRequestedVirtualDesktopSwitcher_::_11_::_parameters_::_parameters_
 *     CMultitaskingViewManager::DismissRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
void __fastcall CMultitaskingViewManager::DismissRequestedVirtualDesktopSwitcher__InitCoro_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5)
{
  _DWORD *v6; // r10
  _BYTE *v7; // r11

  CMultitaskingViewManager::DismissRequestedVirtualDesktopSwitcher_::_11_::_parameters_::_parameters_(
    (_QWORD *)(a2 + 113),
    a5,
    a4);
  *(_QWORD *)a2 = CMultitaskingViewManager::DismissRequestedVirtualDesktopSwitcher__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *v6 != 0 ? 2 : 65538;
  *v7 = 0;
  *(_BYTE *)(a2 + 112) = 0;
  CMultitaskingViewManager::DismissRequestedVirtualDesktopSwitcher__ResumeCoro_1(a2);
}
