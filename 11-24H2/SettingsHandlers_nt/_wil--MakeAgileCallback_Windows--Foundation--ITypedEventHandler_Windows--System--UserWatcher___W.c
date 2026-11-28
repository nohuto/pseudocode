/*
 * XREFs of _wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::System::UserWatcher___Windows::System::UserChangedEventArgs____UserHelpers::UserCache___long_(__cdecl_UserHelpers::UserCache::_)(Windows::System::IUserWatcher___Windows::System::IUserChangedEventArgs__)_noexcept__::_1_::dtor$0 @ 0x1802B6238
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18005A000 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 */

void __fastcall wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::System::UserWatcher___Windows::System::UserChangedEventArgs____UserHelpers::UserCache___long____cdecl_UserHelpers::UserCache::___Windows::System::IUserWatcher___Windows::System::IUserChangedEventArgs____noexcept__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(*(__int64 **)(a2 + 80));
  }
}
