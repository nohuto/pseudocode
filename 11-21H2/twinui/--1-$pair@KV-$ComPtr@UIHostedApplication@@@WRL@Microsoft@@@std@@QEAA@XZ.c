/*
 * XREFs of ??1?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x18014A750
 * Callers:
 *     _std::map_unsigned_long_Microsoft::WRL::ComPtr_IHostedApplication__std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IHostedApplication_______::operator[]_::_1_::dtor$1 @ 0x18014ABEC (_std--map_unsigned_long_Microsoft--WRL--ComPtr_IHostedApplication__std--less_unsign_ea_18014ABEC.c)
 *     __lambda_ea9241ebdeba2d86efd1d019ab7a7d43_::operator()_::_1_::dtor$1 @ 0x180178413 (__lambda_ea9241ebdeba2d86efd1d019ab7a7d43_--operator()_--_1_--dtor$1.c)
 *     __lambda_ea9241ebdeba2d86efd1d019ab7a7d43_::operator()_::_1_::dtor$2 @ 0x18017841F (__lambda_ea9241ebdeba2d86efd1d019ab7a7d43_--operator()_--_1_--dtor$2.c)
 *     _CDCompShellTabThumbnail::RuntimeClassInitialize_::_1_::dtor$3 @ 0x1801F2998 (_CDCompShellTabThumbnail--RuntimeClassInitialize_--_1_--dtor$3.c)
 *     _Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo___lambda_cef3ba3aafd407a2f9e0d318707d4b0d____::_1_::dtor$1 @ 0x18033043A (_Windows--Internal--COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__ea_18033043A.c)
 *     _CCachedFileUpdateManager::UpdateFilesAsync_::_1_::dtor$1 @ 0x180336657 (_CCachedFileUpdateManager--UpdateFilesAsync_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
