/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ
 * Callers:
 *     _CAssocShellVerbElement::_GetSupportedProtocols_::_1_::dtor$7
 *     _CAutoComplete::_OnListViewCreate_::_1_::dtor$0
 *     _CDefView::AllowDarkModeContextMenu_::_1_::dtor$0
 *     _CListViewHost::_GetDisplayInfo_::_1_::dtor$5
 *     _CListViewHost::_OnEndLabelEdit_::_1_::dtor$2
 *     _CListViewHost::_OnFolderFlagsChanged_::_1_::dtor$0
 *     _CListViewHost::_OnIdealImageUnavailable_::_1_::dtor$2
 *     _CListViewHost::OnDPIChanged_::_1_::dtor$0
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$5
 *     _CListViewHost::ResizeImageListsPerWorkArea_::_1_::dtor$5
 *     _CListViewHost::SetItemCollection_::_1_::dtor$5
 *     _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor$0
 *     _CScopeDialog::_InitTree_::_1_::dtor$0
 *     _CShellExecute::_InitCommandExec_::_1_::dtor$12
 *     _GetPreviewerCLSID_::_1_::dtor$3
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::SetColors_::_1_::dtor$0
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::SetColors_::_1_::dtor$0
 *     _StateRepoNewMenuCache::GetNewMenuEntries_::_1_::dtor$0
 *     _StorageProviderBanners::ClearAllBanners_::_1_::dtor$0
 *     _StorageProviderBanners::ClearBanner_::_1_::dtor$0
 *     _StorageProviderBanners::GetBanner_::_1_::dtor$0
 *     _StorageProviderBanners::SetBanner_::_1_::dtor$0
 *     _SyncProviderRecycleBinLinks::SetColors_::_1_::dtor$0
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$7
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6b05b266a64cab3589f1350d834df7c3___::Run_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
  {
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
  }
}
