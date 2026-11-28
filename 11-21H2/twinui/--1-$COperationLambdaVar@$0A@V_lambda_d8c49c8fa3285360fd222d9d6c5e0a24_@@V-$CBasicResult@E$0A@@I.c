/*
 * XREFs of ??1?$COperationLambdaVar@$0A@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@UEAA@XZ @ 0x18015829C
 * Callers:
 *     ??_E?$COperationLambdaVar@$0A@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@UEAAPEAXI@Z @ 0x180159370 (--_E-$COperationLambdaVar@$0A@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@V-$CBasicResult@E$0A@@.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18000F94C (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void **__fastcall Windows::Internal::COperationLambdaVar<0,_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_,Windows::Internal::CBasicResult<unsigned char,0>,>::~COperationLambdaVar<0,_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_,Windows::Internal::CBasicResult<unsigned char,0>,>(
        __int64 a1)
{
  void **result; // rax

  `vector destructor iterator'(
    (char *)(a1 + 72),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::~ComPtr<IImmersiveSessionIdleDetector>);
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  result = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vftable';
  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vftable';
  return result;
}
