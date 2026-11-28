/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D53FC
 * Callers:
 *     _CListViewHost::_OnFolderFlagsChanged_::_1_::dtor$0 @ 0x180184F72 (_CListViewHost--_OnFolderFlagsChanged_--_1_--dtor$0.c)
 *     _CListViewHost::SetItemCollection_::_1_::dtor$5 @ 0x180184FEA (_CListViewHost--SetItemCollection_--_1_--dtor$5.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6b05b266a64cab3589f1350d834df7c3___::Run_::_1_::dtor$0 @ 0x180185998 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6b05b266a64cab3589f1350d834df7c3___--Run_-.c)
 *     _CListViewHost::_GetDisplayInfo_::_1_::dtor$5 @ 0x180186AE0 (_CListViewHost--_GetDisplayInfo_--_1_--dtor$5.c)
 *     _CListViewHost::ResizeImageListsPerWorkArea_::_1_::dtor$5 @ 0x180186E04 (_CListViewHost--ResizeImageListsPerWorkArea_--_1_--dtor$5.c)
 *     _CShellExecute::_InitCommandExec_::_1_::dtor$12 @ 0x180187AD3 (_CShellExecute--_InitCommandExec_--_1_--dtor$12.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$7 @ 0x1801ACF98 (_TryGetRestrictionAccessHKEY_--_1_--dtor$7.c)
 *     _CListViewHost::_OnIdealImageUnavailable_::_1_::dtor$2 @ 0x1801D20FB (_CListViewHost--_OnIdealImageUnavailable_--_1_--dtor$2.c)
 *     _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor$0 @ 0x1801D5080 (_CRegistryVerbArray--AddCloudFilesVerbs_--_1_--dtor$0.c)
 *     _CScopeDialog::_InitTree_::_1_::dtor$0 @ 0x18028FEAB (_CScopeDialog--_InitTree_--_1_--dtor$0.c)
 *     _CAssocShellVerbElement::_GetSupportedProtocols_::_1_::dtor$7 @ 0x1802B4194 (_CAssocShellVerbElement--_GetSupportedProtocols_--_1_--dtor$7.c)
 *     _CDefView::AllowDarkModeContextMenu_::_1_::dtor$0 @ 0x1803698AE (_CDefView--AllowDarkModeContextMenu_--_1_--dtor$0.c)
 *     _GetPreviewerCLSID_::_1_::dtor$3 @ 0x18048AAC2 (_GetPreviewerCLSID_--_1_--dtor$3.c)
 *     _CAutoComplete::_OnListViewCreate_::_1_::dtor$0 @ 0x1804A32FD (_CAutoComplete--_OnListViewCreate_--_1_--dtor$0.c)
 *     _SyncProviderRecycleBinLinks::SetColors_::_1_::dtor$0 @ 0x180538ED9 (_SyncProviderRecycleBinLinks--SetColors_--_1_--dtor$0.c)
 *     _CListViewHost::OnDPIChanged_::_1_::dtor$0 @ 0x1805619F2 (_CListViewHost--OnDPIChanged_--_1_--dtor$0.c)
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$5 @ 0x18056263D (_CListViewHost--PositionSelectedItemsFromMove_--_1_--dtor$5.c)
 *     _CListViewHost::_OnEndLabelEdit_::_1_::dtor$2 @ 0x18056604A (_CListViewHost--_OnEndLabelEdit_--_1_--dtor$2.c)
 *     _StateRepoNewMenuCache::GetNewMenuEntries_::_1_::dtor$0 @ 0x1805DE770 (_StateRepoNewMenuCache--GetNewMenuEntries_--_1_--dtor$0.c)
 *     _StorageProviderBanners::ClearAllBanners_::_1_::dtor$0 @ 0x1806AEDDB (_StorageProviderBanners--ClearAllBanners_--_1_--dtor$0.c)
 *     _StorageProviderBanners::ClearBanner_::_1_::dtor$0 @ 0x1806AEE98 (_StorageProviderBanners--ClearBanner_--_1_--dtor$0.c)
 *     _StorageProviderBanners::GetBanner_::_1_::dtor$0 @ 0x1806AF02B (_StorageProviderBanners--GetBanner_--_1_--dtor$0.c)
 *     _StorageProviderBanners::SetBanner_::_1_::dtor$0 @ 0x1806AF4C7 (_StorageProviderBanners--SetBanner_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::SetColors_::_1_::dtor$0 @ 0x1806B04AD (_Microsoft--Windows--FileExplorer--Banners--BannerV1--SetColors_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::SetColors_::_1_::dtor$0 @ 0x1806B18BD (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--SetColors_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
