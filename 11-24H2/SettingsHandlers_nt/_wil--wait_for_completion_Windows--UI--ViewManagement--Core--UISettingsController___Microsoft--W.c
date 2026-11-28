/*
 * XREFs of _wil::wait_for_completion_Windows::UI::ViewManagement::Core::UISettingsController___Microsoft::WRL::ComPtr_Windows::UI::ViewManagement::Core::IUISettingsController____::_1_::dtor$0 @ 0x1802B89BC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18005A000 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 */

void __fastcall wil::wait_for_completion_Windows::UI::ViewManagement::Core::UISettingsController___Microsoft::WRL::ComPtr_Windows::UI::ViewManagement::Core::IUISettingsController____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(*(__int64 **)(a2 + 80));
  }
}
