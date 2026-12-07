/*
 * XREFs of ??1?$ComPtr@VMultitaskingData@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_MultitaskingData_MultitaskingData_IApplicationViewCollection___&_IApplicationViewVisibilityDebouncedNotificationService___&_IVirtualDesktopThumbnailWindowFilter___&_IVirtualDesktopManagerInternal___&_IVirtualDesktopPinnedApps___&_IVirtualDesktopNotificationService___&_IImmersiveSettingsCache___&_ISnapServiceProvider___&_IApplicationViewIconLoader___&_Windows::Internal::ComposableShell::Tabs::ITabDataModel___&_IUnknown___&_enum_SwitchItemFilterBehavior_&__::_1_::dtor$1
 *     _MultitaskingData_CreateInstance_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VMultitaskingData@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<MultitaskingData>::~ComPtr<MultitaskingData>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<MultitaskingData>::InternalRelease(a1);
}
