/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::_COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___ @ 0x1802C539C
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::_scalar_deleting_destructor_ @ 0x1802C5690 (Windows--Internal--COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d___ea_1802C5690.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008A74C (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void **__fastcall Windows::Internal::COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::_COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___(
        __int64 a1)
{
  __int64 v2; // rcx
  void **result; // rax

  `vector destructor iterator'(
    (char *)(a1 + 32),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>);
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  result = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vftable';
  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vftable';
  return result;
}
