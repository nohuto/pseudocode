/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_e0a4b2683a752db728fc121bc77c12d5___
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_e0a4b2683a752db728fc121bc77c12d5___
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_e0a4b2683a752db728fc121bc77c12d5___(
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
  *(_QWORD *)a1 = &off_180451F78;
  *(_DWORD *)(a1 + 16) = 0;
  `eh vector constructor iterator'(
    (char *)(a1 + 24),
    8LL,
    1,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  *(_DWORD *)(a1 + 16) = 0;
  return a1;
}
