/*
 * XREFs of ??1?$ComPtr@UIUIAutomationProxyFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18010BBB4
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x18006EA14 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800E00C0 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     __lambda_83937597326bb53833900febdd354444_::operator()_::_1_::dtor$0 @ 0x18010C3EA (__lambda_83937597326bb53833900febdd354444_--operator()_--_1_--dtor$0.c)
 *     _GetPackageFullNameFromAssocHandler_::_1_::dtor$1 @ 0x18010FFDB (_GetPackageFullNameFromAssocHandler_--_1_--dtor$1.c)
 *     _AccessibilityHelpers::CreateListViewProxy_::_1_::dtor$0 @ 0x1801118DE (_AccessibilityHelpers--CreateListViewProxy_--_1_--dtor$0.c)
 *     _RunDlgEditAccessible::GetPropertyValue_::_1_::dtor$0 @ 0x180112724 (_RunDlgEditAccessible--GetPropertyValue_--_1_--dtor$0.c)
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$0 @ 0x180112C45 (_AccessibilityHelpers--LookupListViewProxyFactory_--_1_--dtor$0.c)
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$1 @ 0x180112C51 (_AccessibilityHelpers--LookupListViewProxyFactory_--_1_--dtor$1.c)
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$2 @ 0x180112C5D (_AccessibilityHelpers--LookupListViewProxyFactory_--_1_--dtor$2.c)
 *     __lambda_9f394cc195c636894cb26899678d5352_::operator()_::_1_::dtor$0 @ 0x1801183E2 (__lambda_9f394cc195c636894cb26899678d5352_--operator()_--_1_--dtor$0.c)
 *     __lambda_9f394cc195c636894cb26899678d5352_::operator()_::_1_::dtor$3 @ 0x180118406 (__lambda_9f394cc195c636894cb26899678d5352_--operator()_--_1_--dtor$3.c)
 *     __lambda_9f394cc195c636894cb26899678d5352_::operator()_::_1_::dtor$4 @ 0x180118412 (__lambda_9f394cc195c636894cb26899678d5352_--operator()_--_1_--dtor$4.c)
 *     _CDesktopBrowser::AdjustViewRectsForCopilot_::_1_::dtor$0 @ 0x18014767F (_CDesktopBrowser--AdjustViewRectsForCopilot_--_1_--dtor$0.c)
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$9 @ 0x180184EB0 (_CDesktopBrowser--CDesktopBrowser_--_1_--dtor$9.c)
 *     _CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry_::_1_::dtor$1 @ 0x180188C8B (_CMultimonWallpaperState--CMultimonWallpaperEntry--CMultimonWallpaperEntry_--_1_--dtor$1.c)
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x1801B23B0 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 *     _CDefView::OnActivateSelection_::_1_::dtor$2 @ 0x1801B26AB (_CDefView--OnActivateSelection_--_1_--dtor$2.c)
 *     ?_TogglePinned@CPinnedList@@IEAAJW4PINNEDLISTMODIFYCALLER@@@Z @ 0x180599C18 (-_TogglePinned@CPinnedList@@IEAAJW4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     _CPinnedList::_TogglePinned_::_1_::dtor$1 @ 0x180599D58 (_CPinnedList--_TogglePinned_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IUIAutomationProxyFactory>::~ComPtr<IUIAutomationProxyFactory>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(a1);
}
