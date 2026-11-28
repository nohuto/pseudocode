/*
 * XREFs of ??1?$COperationLambdaVar@$0A@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@UEAA@XZ @ 0x1801896CC
 * Callers:
 *     ??_G?$COperationLambdaVar@$0A@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@UEAAPEAXI@Z @ 0x18018A830 (--_G-$COperationLambdaVar@$0A@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@VCNoResult@Internal@Wi.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008A74C (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void **__fastcall Windows::Internal::COperationLambdaVar<0,_lambda_18de8cc4bee1270ed06cf4436492d081_,Windows::Internal::CNoResult,>::~COperationLambdaVar<0,_lambda_18de8cc4bee1270ed06cf4436492d081_,Windows::Internal::CNoResult,>(
        __int64 a1)
{
  void **result; // rax

  `vector destructor iterator'(
    (char *)(a1 + 72),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 24);
  result = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vftable';
  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vftable';
  return result;
}
