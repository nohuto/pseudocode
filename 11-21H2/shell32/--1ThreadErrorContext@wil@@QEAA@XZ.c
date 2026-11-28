/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D955C
 * Callers:
 *     __lambda_c22704c4f208e8401b7ecae074d26123_::operator()_::_1_::dtor$0 @ 0x1801220E3 (__lambda_c22704c4f208e8401b7ecae074d26123_--operator()_--_1_--dtor$0.c)
 *     _CListViewHost::_OnFolderFlagsChanged_::_1_::dtor$0 @ 0x18014FE0B (_CListViewHost--_OnFolderFlagsChanged_--_1_--dtor$0.c)
 *     _CListViewHost::ResizeImageListsPerWorkArea_::_1_::dtor$5 @ 0x18014FEB2 (_CListViewHost--ResizeImageListsPerWorkArea_--_1_--dtor$5.c)
 *     _StateRepoNewMenuCache::GetNewMenuEntries_::_1_::dtor$0 @ 0x18014FEE2 (_StateRepoNewMenuCache--GetNewMenuEntries_--_1_--dtor$0.c)
 *     _CListViewHost::_GetDisplayInfo_::_1_::dtor$5 @ 0x180150160 (_CListViewHost--_GetDisplayInfo_--_1_--dtor$5.c)
 *     _CDefView::WndProc_::_1_::dtor$3 @ 0x1801502CB (_CDefView--WndProc_--_1_--dtor$3.c)
 *     _CShellExecute::_InitCommandExec_::_1_::dtor$12 @ 0x180150B32 (_CShellExecute--_InitCommandExec_--_1_--dtor$12.c)
 *     _CDesktopBrowser::UpdateViewSize_::_1_::dtor$0 @ 0x1801524CE (_CDesktopBrowser--UpdateViewSize_--_1_--dtor$0.c)
 *     _CListViewHost::SetItemCollection_::_1_::dtor$5 @ 0x1801528B7 (_CListViewHost--SetItemCollection_--_1_--dtor$5.c)
 *     _CListViewHost::_OnIdealImageUnavailable_::_1_::dtor$2 @ 0x1801739B5 (_CListViewHost--_OnIdealImageUnavailable_--_1_--dtor$2.c)
 *     _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor$0 @ 0x1801755FA (_CRegistryVerbArray--AddCloudFilesVerbs_--_1_--dtor$0.c)
 *     _CDefView::AllowDarkModeContextMenu_::_1_::dtor$0 @ 0x18022217E (_CDefView--AllowDarkModeContextMenu_--_1_--dtor$0.c)
 *     _CScopeDialog::_InitTree_::_1_::dtor$0 @ 0x18024DE3F (_CScopeDialog--_InitTree_--_1_--dtor$0.c)
 *     _CAssocShellVerbElement::_GetSupportedProtocols_::_1_::dtor$7 @ 0x180270A94 (_CAssocShellVerbElement--_GetSupportedProtocols_--_1_--dtor$7.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$7 @ 0x1802DF50C (_TryGetRestrictionAccessHKEY_--_1_--dtor$7.c)
 *     _GetPreviewerCLSID_::_1_::dtor$3 @ 0x180405B4A (_GetPreviewerCLSID_--_1_--dtor$3.c)
 *     _CAutoComplete::_OnListViewCreate_::_1_::dtor$0 @ 0x18041E383 (_CAutoComplete--_OnListViewCreate_--_1_--dtor$0.c)
 *     _SyncProviderRecycleBinLinks::SetColors_::_1_::dtor$0 @ 0x1804A5AD9 (_SyncProviderRecycleBinLinks--SetColors_--_1_--dtor$0.c)
 *     _CListViewHost::OnDPIChanged_::_1_::dtor$0 @ 0x1804AC7E2 (_CListViewHost--OnDPIChanged_--_1_--dtor$0.c)
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$5 @ 0x1804AD417 (_CListViewHost--PositionSelectedItemsFromMove_--_1_--dtor$5.c)
 *     _CListViewHost::_OnEndLabelEdit_::_1_::dtor$2 @ 0x1804B11F1 (_CListViewHost--_OnEndLabelEdit_--_1_--dtor$2.c)
 *     _StorageProviderBanners::ClearAllBanners_::_1_::dtor$0 @ 0x1805FC47B (_StorageProviderBanners--ClearAllBanners_--_1_--dtor$0.c)
 *     _StorageProviderBanners::ClearBanner_::_1_::dtor$0 @ 0x1805FC538 (_StorageProviderBanners--ClearBanner_--_1_--dtor$0.c)
 *     _StorageProviderBanners::GetBanner_::_1_::dtor$0 @ 0x1805FC6CB (_StorageProviderBanners--GetBanner_--_1_--dtor$0.c)
 *     _StorageProviderBanners::SetBanner_::_1_::dtor$0 @ 0x1805FCAA7 (_StorageProviderBanners--SetBanner_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::SetColors_::_1_::dtor$0 @ 0x1805FDA5D (_Microsoft--Windows--FileExplorer--Banners--BannerV1--SetColors_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::SetColors_::_1_::dtor$0 @ 0x1805FEADD (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--SetColors_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
