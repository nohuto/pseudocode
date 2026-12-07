/*
 * XREFs of ??1?$vector_range_nothrow@U?$IVectorView@PEAVTargetedContentItem@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@wil@@QEAA@XZ
 * Callers:
 *     __lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::operator()_::_1_::dtor$17
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Services::TargetedContent::TargetedContentItem *>>::~vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Services::TargetedContent::TargetedContentItem *>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 32));
}
