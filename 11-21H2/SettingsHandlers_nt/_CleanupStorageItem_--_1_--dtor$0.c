/*
 * XREFs of _CleanupStorageItem_::_1_::dtor$0 @ 0x18023EC3B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CleanupStorageItem_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)(a2 + 48));
}
