/*
 * XREFs of ??1?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@QEAA@XZ @ 0x1805A4334
 * Callers:
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue_::_1_::dtor$7 @ 0x1806017E4 (_Microsoft--Windows--FileExplorer--Banners--BannerData--GetHBitmapFromTargetedConte_ea_1806017E4.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue_::_1_::dtor$8 @ 0x1806017F0 (_Microsoft--Windows--FileExplorer--Banners--BannerData--GetHBitmapFromTargetedConte_ea_1806017F0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IWICBitmapDecoder>::~ComPtr<IWICBitmapDecoder>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(a1);
}
