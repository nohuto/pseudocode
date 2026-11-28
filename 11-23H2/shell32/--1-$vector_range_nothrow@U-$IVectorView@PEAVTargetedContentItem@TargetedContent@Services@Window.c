/*
 * XREFs of ??1?$vector_range_nothrow@U?$IVectorView@PEAVTargetedContentItem@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@wil@@QEAA@XZ @ 0x18060A49C
 * Callers:
 *     __lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::operator()_::_1_::dtor$17 @ 0x180158CA6 (__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_--operator()_--_1_--dtor$17.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Services::TargetedContent::TargetedContentItem *>>::~vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Services::TargetedContent::TargetedContentItem *>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 32));
}
