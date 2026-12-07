/*
 * XREFs of _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$28
 * Callers:
 *     <none>
 * Callees:
 *     ??1HStringWithRelease@?$MapToSmartType@PEAUHSTRING__@@X@details@wil@@QEAA@XZ
 */

HRESULT __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor_28(
        __int64 a1,
        __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 136));
}
