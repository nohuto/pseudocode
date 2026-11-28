/*
 * XREFs of ??1ValueRef@@QEAA@XZ @ 0x180014F6C
 * Callers:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800149A0 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ @ 0x1801260C8 (-UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ.c)
 *     _CManageLibraryDialog::UpdateMainElementWidth_::_1_::dtor$0 @ 0x18012620D (_CManageLibraryDialog--UpdateMainElementWidth_--_1_--dtor$0.c)
 *     ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1801383AC (-UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     _IndividualConflictsDialogHWNDElement::UpdateMainElementSize_::_1_::dtor$0 @ 0x1801385D8 (_IndividualConflictsDialogHWNDElement--UpdateMainElementSize_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged_::_1_::dtor$0 @ 0x180184D14 (_Microsoft--Windows--FileExplorer--Banners--BannerV1--OnPropertyChanged_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged_::_1_::dtor$1 @ 0x180184D26 (_Microsoft--Windows--FileExplorer--Banners--BannerV1--OnPropertyChanged_--_1_--dtor$1.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenedPropertyChanged_::_1_::dtor$0 @ 0x180187A55 (_Microsoft--Windows--FileExplorer--Banners--BannerContainer--OnListenedPropertyChanged_--_1_--dt.c)
 *     _ConflictItemTile::SetAccessibleText_::_1_::dtor$3 @ 0x1803FBC92 (_ConflictItemTile--SetAccessibleText_--_1_--dtor$3.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages_::_1_::dtor$1 @ 0x1806B0C7B (_Microsoft--Windows--FileExplorer--Banners--BannerV1--UpdateImages_--_1_--dtor$1.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages_::_1_::dtor$3 @ 0x1806B0C93 (_Microsoft--Windows--FileExplorer--Banners--BannerV1--UpdateImages_--_1_--dtor$3.c)
 *     ?GetPhysicalMinSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAA?AUtagSIZE@@XZ @ 0x1806B0F40 (-GetPhysicalMinSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAA-AUtagSIZE@@XZ.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::GetPhysicalMinSize_::_1_::dtor$0 @ 0x1806B10E1 (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--GetPhysicalMinSize_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::RefreshData_::_1_::dtor$2 @ 0x1806B17F6 (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--RefreshData_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall ValueRef::~ValueRef(DirectUI::Value **this)
{
  DirectUI::Value *v1; // rcx

  v1 = *this;
  if ( v1 )
    DirectUI::Value::Release(v1);
}
