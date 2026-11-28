/*
 * XREFs of ??1ValueRef@@QEAA@XZ @ 0x18002C098
 * Callers:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18002BF50 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenedPropertyChanged_::_1_::dtor$0 @ 0x18015138F (_Microsoft--Windows--FileExplorer--Banners--BannerContainer--OnListenedPropertyChanged_--_1_--dt.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged_::_1_::dtor$0 @ 0x1801513C5 (_Microsoft--Windows--FileExplorer--Banners--BannerV1--OnPropertyChanged_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged_::_1_::dtor$1 @ 0x1801513D7 (_Microsoft--Windows--FileExplorer--Banners--BannerV1--OnPropertyChanged_--_1_--dtor$1.c)
 *     _ConflictItemTile::SetAccessibleText_::_1_::dtor$3 @ 0x180375E4C (_ConflictItemTile--SetAccessibleText_--_1_--dtor$3.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages_::_1_::dtor$1 @ 0x1805FE226 (_Microsoft--Windows--FileExplorer--Banners--BannerV1--UpdateImages_--_1_--dtor$1.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages_::_1_::dtor$3 @ 0x1805FE23E (_Microsoft--Windows--FileExplorer--Banners--BannerV1--UpdateImages_--_1_--dtor$3.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::GetPhysicalMinSize_::_1_::dtor$0 @ 0x1805FE643 (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--GetPhysicalMinSize_--_1_--dtor$0.c)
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
