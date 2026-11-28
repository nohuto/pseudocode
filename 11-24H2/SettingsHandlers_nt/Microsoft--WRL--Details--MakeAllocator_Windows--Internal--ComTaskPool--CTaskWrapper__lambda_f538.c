/*
 * XREFs of Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____ @ 0x1800A42D4
 * Callers:
 *     wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection_______lambda_2fde8bfc420e0690fd4e92699dd9eea8___ @ 0x18009F330 (wil--details--RunWhenComplete_Microsoft--WRL--FtmBase_Windows--Foundation--IAsyncOperation_Windo.c)
 *     Microsoft::WRL::Details::Make__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_81db17fcd1b8711e7a5cc9d800d1f50c____::_2_::FTMEventDelegate__lambda_81db17fcd1b8711e7a5cc9d800d1f50c___ @ 0x1800B44F4 (Microsoft--WRL--Details--Make__StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOpe.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler_ @ 0x1800E2054 (Microsoft--WRL--Details--MakeAndInitialize__anonymous_namespace_--FodProgressHandler_A0xefff4040.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFolder___Windows::Storage::IStorageFolder_____::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____lambda_7d614c0be0f2d019131a9cd11b08d3c4___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus___lambda_7d614c0be0f2d019131a9cd11b08d3c4___ @ 0x18016DF6C (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--.c)
 *     ?SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x18017B128 (-SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?SubscribeToTilesAddedOrRemovedEvents@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18017B2F8 (-SubscribeToTilesAddedOrRemovedEvents@LockScreenStatusAppList@Personalization@SystemSettings@@AE.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFolder___Windows::Storage::IStorageFolder_____::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____lambda_74b2fac785637a505cd489e8d10a1021___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______enum_ABI::Windows::Foundation::AsyncStatus___lambda_74b2fac785637a505cd489e8d10a1021___ @ 0x180184B00 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_180184B00.c)
 *     Microsoft::WRL::Details::Make__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_f4fa7812af484864817adddebc910232____::_2_::FTMEventDelegate__lambda_f4fa7812af484864817adddebc910232___ @ 0x1801CBAEC (Microsoft--WRL--Details--Make__StartOperationAndThenAgileCallback_Windows--Foundati_ea_1801CBAEC.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____lambda_f538123c65f2852fce8cc86dd9a5d72d___ @ 0x1802193D8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f538123c65f28.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler__::_1_::dtor$0 @ 0x1802BBC38 (_Microsoft--WRL--Details--MakeAndInitialize__anonymous_namespace_--FodProgressHandler_A0xefff404.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
