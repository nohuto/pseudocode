/*
 * XREFs of ??1?$vector_range_nothrow@U?$IVectorView@PEAVTargetedContentItem@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@wil@@QEAA@XZ @ 0x180559C94
 * Callers:
 *     __lambda_c5362b082e36ec33ad1e438390799ba3_::operator()_::_1_::dtor$17 @ 0x180123DA4 (__lambda_c5362b082e36ec33ad1e438390799ba3_--operator()_--_1_--dtor$17.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Services::TargetedContent::TargetedContentItem *>>::~vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Services::TargetedContent::TargetedContentItem *>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 32));
}
