/*
 * XREFs of ??1?$ComPtr@UIUIAutomationProxyFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18010C264
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800B9288 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800E0340 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     __lambda_83937597326bb53833900febdd354444_::operator()_::_1_::dtor$0 @ 0x18010CA9A (__lambda_83937597326bb53833900febdd354444_--operator()_--_1_--dtor$0.c)
 *     _GetPackageFullNameFromAssocHandler_::_1_::dtor$1 @ 0x1801119EB (_GetPackageFullNameFromAssocHandler_--_1_--dtor$1.c)
 *     _AccessibilityHelpers::CreateListViewProxy_::_1_::dtor$0 @ 0x1801132EE (_AccessibilityHelpers--CreateListViewProxy_--_1_--dtor$0.c)
 *     _RunDlgEditAccessible::GetPropertyValue_::_1_::dtor$0 @ 0x180114134 (_RunDlgEditAccessible--GetPropertyValue_--_1_--dtor$0.c)
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$0 @ 0x180114655 (_AccessibilityHelpers--LookupListViewProxyFactory_--_1_--dtor$0.c)
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$1 @ 0x180114661 (_AccessibilityHelpers--LookupListViewProxyFactory_--_1_--dtor$1.c)
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$2 @ 0x18011466D (_AccessibilityHelpers--LookupListViewProxyFactory_--_1_--dtor$2.c)
 *     __lambda_f135973c1ada4d1ea373c7863ebaf27e_::operator()_::_1_::dtor$0 @ 0x18011A03A (__lambda_f135973c1ada4d1ea373c7863ebaf27e_--operator()_--_1_--dtor$0.c)
 *     __lambda_f135973c1ada4d1ea373c7863ebaf27e_::operator()_::_1_::dtor$3 @ 0x18011A05E (__lambda_f135973c1ada4d1ea373c7863ebaf27e_--operator()_--_1_--dtor$3.c)
 *     __lambda_f135973c1ada4d1ea373c7863ebaf27e_::operator()_::_1_::dtor$4 @ 0x18011A06A (__lambda_f135973c1ada4d1ea373c7863ebaf27e_--operator()_--_1_--dtor$4.c)
 *     _CDesktopBrowser::AdjustViewRectsForCopilot_::_1_::dtor$0 @ 0x18014818F (_CDesktopBrowser--AdjustViewRectsForCopilot_--_1_--dtor$0.c)
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$9 @ 0x180187863 (_CDesktopBrowser--CDesktopBrowser_--_1_--dtor$9.c)
 *     _CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry_::_1_::dtor$1 @ 0x180189032 (_CMultimonWallpaperState--CMultimonWallpaperEntry--CMultimonWallpaperEntry_--_1_--dtor$1.c)
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x1801B2820 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 *     _CDefView::OnActivateSelection_::_1_::dtor$2 @ 0x1801B2B1B (_CDefView--OnActivateSelection_--_1_--dtor$2.c)
 *     ?_TogglePinned@CPinnedList@@IEAAJW4PINNEDLISTMODIFYCALLER@@@Z @ 0x180599338 (-_TogglePinned@CPinnedList@@IEAAJW4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     _CPinnedList::_TogglePinned_::_1_::dtor$1 @ 0x180599478 (_CPinnedList--_TogglePinned_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IUIAutomationProxyFactory>::~ComPtr<IUIAutomationProxyFactory>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(a1);
}
