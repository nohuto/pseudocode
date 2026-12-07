/*
 * XREFs of ??1ValueRef@@QEAA@XZ
 * Callers:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z
 *     ?GetPhysicalMinSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAA?AUtagSIZE@@XZ
 *     ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ
 *     _CManageLibraryDialog::UpdateMainElementWidth_::_1_::dtor$0
 *     _ConflictItemTile::SetAccessibleText_::_1_::dtor$3
 *     _IndividualConflictsDialogHWNDElement::UpdateMainElementSize_::_1_::dtor$0
 *     _Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenedPropertyChanged_::_1_::dtor$0
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::GetPhysicalMinSize_::_1_::dtor$0
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::RefreshData_::_1_::dtor$2
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged_::_1_::dtor$0
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged_::_1_::dtor$1
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages_::_1_::dtor$1
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages_::_1_::dtor$3
 * Callees:
 *     <none>
 */

void __fastcall ValueRef::~ValueRef(ValueRef *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 )
  {
    DirectUI::Value::Release(v1);
  }
}
