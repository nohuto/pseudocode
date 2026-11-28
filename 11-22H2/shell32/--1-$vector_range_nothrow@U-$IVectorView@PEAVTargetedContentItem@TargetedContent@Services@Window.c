/*
 * XREFs of ??1?$vector_range_nothrow@U?$IVectorView@PEAVTargetedContentItem@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@wil@@QEAA@XZ @ 0x18060AE9C
 * Callers:
 *     __lambda_32377bb77ccf2491131196239c5ec494_::operator()_::_1_::dtor$17 @ 0x180158336 (__lambda_32377bb77ccf2491131196239c5ec494_--operator()_--_1_--dtor$17.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Services::TargetedContent::TargetedContentItem *>>::~vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Services::TargetedContent::TargetedContentItem *>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 32));
}
