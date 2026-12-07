/*
 * XREFs of ??1?$CCoTaskMemPtr@PEAUHWND__@@@@QEAA@XZ
 * Callers:
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z
 *     __lambda_df8498ad81b9203ecaf5b19db9f78b07_::operator()_::_1_::dtor$0
 *     _CPinnedList::InternalModify_::_1_::dtor$1
 *     _CPinnedList::InternalModify_::_1_::dtor$22
 *     _CPinnedList::PinShellLink_::_1_::dtor$2
 *     _CShellSnapComponent::GetSnappedViewFromToolWindow_::_1_::dtor$6
 *     _CVirtualDesktopComponent::SubscribeToServices_::_1_::dtor$13
 *     _PenWorkspace::Discover::RecentAppsCache::LoadDataFromDisk_::_1_::dtor$2
 *     _SetPinTimeForPinnedItem_::_1_::dtor$1
 *     _TryGetTitleFromExePath_::_1_::dtor$1
 *     _VirtualDesktopHelpers::ConvertDesktopFilter_::_1_::dtor$5
 *     _VirtualDesktopPersistence::RestoreVirtualDesktopState_::_1_::dtor$3
 *     _VirtualDesktopThumbnailWindowFilter::GetFilterForDesktop_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CCoTaskMemPtr<HWND__ *>::~CCoTaskMemPtr<HWND__ *>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
