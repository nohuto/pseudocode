/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D5BAC
 * Callers:
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6b05b266a64cab3589f1350d834df7c3___::Run_::_1_::dtor$0 @ 0x1801852B3 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6b05b266a64cab3589f1350d834df7c3___--Run_-.c)
 *     _CShellExecute::_InitCommandExec_::_1_::dtor$12 @ 0x180185E62 (_CShellExecute--_InitCommandExec_--_1_--dtor$12.c)
 *     _CListViewHost::_GetDisplayInfo_::_1_::dtor$5 @ 0x180186EE0 (_CListViewHost--_GetDisplayInfo_--_1_--dtor$5.c)
 *     _CListViewHost::ResizeImageListsPerWorkArea_::_1_::dtor$5 @ 0x180186F28 (_CListViewHost--ResizeImageListsPerWorkArea_--_1_--dtor$5.c)
 *     _CListViewHost::_OnFolderFlagsChanged_::_1_::dtor$0 @ 0x1801872ED (_CListViewHost--_OnFolderFlagsChanged_--_1_--dtor$0.c)
 *     _CListViewHost::SetItemCollection_::_1_::dtor$5 @ 0x180187323 (_CListViewHost--SetItemCollection_--_1_--dtor$5.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$7 @ 0x1801AD408 (_TryGetRestrictionAccessHKEY_--_1_--dtor$7.c)
 *     _CListViewHost::_OnIdealImageUnavailable_::_1_::dtor$2 @ 0x1801D256B (_CListViewHost--_OnIdealImageUnavailable_--_1_--dtor$2.c)
 *     _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor$0 @ 0x1801D54F0 (_CRegistryVerbArray--AddCloudFilesVerbs_--_1_--dtor$0.c)
 *     _CScopeDialog::_InitTree_::_1_::dtor$0 @ 0x18028FE5B (_CScopeDialog--_InitTree_--_1_--dtor$0.c)
 *     _CAssocShellVerbElement::_GetSupportedProtocols_::_1_::dtor$7 @ 0x1802B3FF4 (_CAssocShellVerbElement--_GetSupportedProtocols_--_1_--dtor$7.c)
 *     _CDefView::AllowDarkModeContextMenu_::_1_::dtor$0 @ 0x1803690AE (_CDefView--AllowDarkModeContextMenu_--_1_--dtor$0.c)
 *     _GetPreviewerCLSID_::_1_::dtor$3 @ 0x18048A1D2 (_GetPreviewerCLSID_--_1_--dtor$3.c)
 *     _CAutoComplete::_OnListViewCreate_::_1_::dtor$0 @ 0x1804A2A0D (_CAutoComplete--_OnListViewCreate_--_1_--dtor$0.c)
 *     _SyncProviderRecycleBinLinks::SetColors_::_1_::dtor$0 @ 0x180538839 (_SyncProviderRecycleBinLinks--SetColors_--_1_--dtor$0.c)
 *     _CListViewHost::OnDPIChanged_::_1_::dtor$0 @ 0x180561112 (_CListViewHost--OnDPIChanged_--_1_--dtor$0.c)
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$5 @ 0x180561D5D (_CListViewHost--PositionSelectedItemsFromMove_--_1_--dtor$5.c)
 *     _CListViewHost::_OnEndLabelEdit_::_1_::dtor$2 @ 0x18056576A (_CListViewHost--_OnEndLabelEdit_--_1_--dtor$2.c)
 *     _StateRepoNewMenuCache::GetNewMenuEntries_::_1_::dtor$0 @ 0x1805DDE60 (_StateRepoNewMenuCache--GetNewMenuEntries_--_1_--dtor$0.c)
 *     _StorageProviderBanners::ClearAllBanners_::_1_::dtor$0 @ 0x1806AE39B (_StorageProviderBanners--ClearAllBanners_--_1_--dtor$0.c)
 *     _StorageProviderBanners::ClearBanner_::_1_::dtor$0 @ 0x1806AE458 (_StorageProviderBanners--ClearBanner_--_1_--dtor$0.c)
 *     _StorageProviderBanners::GetBanner_::_1_::dtor$0 @ 0x1806AE5EB (_StorageProviderBanners--GetBanner_--_1_--dtor$0.c)
 *     _StorageProviderBanners::SetBanner_::_1_::dtor$0 @ 0x1806AEA87 (_StorageProviderBanners--SetBanner_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::SetColors_::_1_::dtor$0 @ 0x1806AFA6D (_Microsoft--Windows--FileExplorer--Banners--BannerV1--SetColors_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::SetColors_::_1_::dtor$0 @ 0x1806B0E7D (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--SetColors_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
