/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_d29a2d2c801b27e7cadbe88c7a3c05d8___ @ 0x180217CAC
 * Callers:
 *     ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18021E780 (-Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800AACDC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_d29a2d2c801b27e7cadbe88c7a3c05d8___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rcx

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vftable';
  v3 = (_QWORD *)(a1 + 8);
  *v3 = 0LL;
  if ( v3 != a2 )
  {
    *v3 = *a2;
    *a2 = 0LL;
  }
  *(_QWORD *)a1 = &off_1804660A0;
  *(_DWORD *)(a1 + 16) = 0;
  `eh vector constructor iterator'(
    (void *)(a1 + 24),
    8uLL,
    1,
    (void (*)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (*)(void *))Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::~ComPtr<IImmersiveSessionIdleDetector>);
  *(_DWORD *)(a1 + 16) = 0;
  return a1;
}
