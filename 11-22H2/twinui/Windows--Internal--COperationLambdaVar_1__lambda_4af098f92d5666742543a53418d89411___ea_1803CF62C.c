/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::_COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_ @ 0x1803CF62C
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::_scalar_deleting_destructor_ @ 0x1803CFE90 (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411___ea_1803CFE90.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008A85C (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::_COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_(
        __int64 a1)
{
  __int64 v2; // rcx
  void **result; // rax

  `vector destructor iterator'(
    (char *)(a1 + 64),
    8LL,
    3LL,
    (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)(a1 + 48));
  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(a1 + 8));
  result = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vftable';
  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vftable';
  return result;
}
