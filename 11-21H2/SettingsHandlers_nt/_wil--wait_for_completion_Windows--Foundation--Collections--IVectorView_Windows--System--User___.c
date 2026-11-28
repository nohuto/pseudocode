/*
 * XREFs of _wil::wait_for_completion_Windows::Foundation::Collections::IVectorView_Windows::System::User______Microsoft::WRL::ComPtr_Windows::Foundation::Collections::IVectorView_Windows::System::User________::_1_::dtor$0 @ 0x18024AC11
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180013340 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 */

void __fastcall wil::wait_for_completion_Windows::Foundation::Collections::IVectorView_Windows::System::User______Microsoft::WRL::ComPtr_Windows::Foundation::Collections::IVectorView_Windows::System::User________::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(*(__int64 **)(a2 + 64));
  }
}
