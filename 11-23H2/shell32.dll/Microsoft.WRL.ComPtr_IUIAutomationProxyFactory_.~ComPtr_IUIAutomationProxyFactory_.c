/*
 * XREFs of ??1?$ComPtr@UIUIAutomationProxyFactory@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z
 *     ?_TogglePinned@CPinnedList@@IEAAJW4PINNEDLISTMODIFYCALLER@@@Z
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z
 *     __lambda_83937597326bb53833900febdd354444_::operator()_::_1_::dtor$0
 *     __lambda_f135973c1ada4d1ea373c7863ebaf27e_::operator()_::_1_::dtor$0
 *     __lambda_f135973c1ada4d1ea373c7863ebaf27e_::operator()_::_1_::dtor$3
 *     __lambda_f135973c1ada4d1ea373c7863ebaf27e_::operator()_::_1_::dtor$4
 *     _AccessibilityHelpers::CreateListViewProxy_::_1_::dtor$0
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$0
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$1
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$2
 *     _CDefView::OnActivateSelection_::_1_::dtor$2
 *     _CDesktopBrowser::AdjustViewRectsForCopilot_::_1_::dtor$0
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$9
 *     _CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry_::_1_::dtor$1
 *     _CPinnedList::_TogglePinned_::_1_::dtor$1
 *     _GetPackageFullNameFromAssocHandler_::_1_::dtor$1
 *     _RunDlgEditAccessible::GetPropertyValue_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IUIAutomationProxyFactory>::~ComPtr<IUIAutomationProxyFactory>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(a1);
}
