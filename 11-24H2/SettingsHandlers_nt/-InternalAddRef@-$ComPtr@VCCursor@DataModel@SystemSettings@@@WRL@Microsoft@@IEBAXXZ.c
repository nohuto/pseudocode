/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCCursor@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BB684
 * Callers:
 *     Microsoft::WRL::Details::Make__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_81db17fcd1b8711e7a5cc9d800d1f50c____::_2_::FTMEventDelegate__lambda_81db17fcd1b8711e7a5cc9d800d1f50c___ @ 0x1800B44F4 (Microsoft--WRL--Details--Make__StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOpe.c)
 *     ?GetNamedValue@CCursor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BA460 (-GetNamedValue@CCursor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?LoadCustomCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ @ 0x1800BBAD8 (-LoadCustomCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ.c)
 *     std::_Func_impl_no_alloc__lambda_0d9ce2845d1f8b30571a8bbc35255cc8__long_::_Copy @ 0x1800BF190 (std--_Func_impl_no_alloc__lambda_0d9ce2845d1f8b30571a8bbc35255cc8__long_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56__long_::_Copy @ 0x1800BF1D0 (std--_Func_impl_no_alloc__lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56__long_--_Copy.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180037060 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

void __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCursor>::InternalAddRef(__int64 *a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(_QWORD *)(v1 + 80);
    while ( v2 >= 0 )
    {
      if ( (_DWORD)v2 != 0x7FFFFFFF )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 80), v2 + 1, v2);
        if ( v3 != v2 )
          continue;
      }
      return;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), (volatile int *)v1);
  }
}
