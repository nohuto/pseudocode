/*
 * XREFs of ??1?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x18017BE70
 * Callers:
 *     _std::map_unsigned_long_Microsoft::WRL::ComPtr_IHostedApplication__std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IHostedApplication_______::operator[]_::_1_::dtor$1 @ 0x18017C35B (_std--map_unsigned_long_Microsoft--WRL--ComPtr_IHostedApplication__std--less_unsign_ea_18017C35B.c)
 *     _CDCompShellTabThumbnail::RuntimeClassInitialize_::_1_::dtor$3 @ 0x18020E66C (_CDCompShellTabThumbnail--RuntimeClassInitialize_--_1_--dtor$3.c)
 *     _Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo___lambda_cef3ba3aafd407a2f9e0d318707d4b0d____::_1_::dtor$1 @ 0x1803276CA (_Windows--Internal--COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__ea_1803276CA.c)
 *     _CCachedFileUpdateManager::UpdateFilesAsync_::_1_::dtor$1 @ 0x18032D937 (_CCachedFileUpdateManager--UpdateFilesAsync_--_1_--dtor$1.c)
 *     __lambda_6c56532664adc161c6f3b171024301e1_::operator()_::_1_::dtor$1 @ 0x180356747 (__lambda_6c56532664adc161c6f3b171024301e1_--operator()_--_1_--dtor$1.c)
 *     __lambda_6c56532664adc161c6f3b171024301e1_::operator()_::_1_::dtor$2 @ 0x180356753 (__lambda_6c56532664adc161c6f3b171024301e1_--operator()_--_1_--dtor$2.c)
 *     _TabletModeController::NotifyTabletModeChangeListeners_::_1_::dtor$1 @ 0x1803D7A6A (_TabletModeController--NotifyTabletModeChangeListeners_--_1_--dtor$1.c)
 *     _TabletModeController::NotifyTabletModeChangeListeners_::_1_::dtor$2 @ 0x1803D7A76 (_TabletModeController--NotifyTabletModeChangeListeners_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
