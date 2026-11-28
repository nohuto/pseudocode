/*
 * XREFs of ??$?0V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@@?$COperationLambdaVar@$0A@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@QEAA@$$QEAV_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@@Z @ 0x1801854D0
 * Callers:
 *     ??$MakeAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@$$QEAV_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@@Z @ 0x18018766C (--$MakeAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_lambda_.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18014FC8C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar<0,_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_,Windows::Internal::CBasicResult<unsigned char,0>,>::COperationLambdaVar<0,_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_,Windows::Internal::CBasicResult<unsigned char,0>,>(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vftable';
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 24);
  *(_BYTE *)(a1 + 36) = *(_BYTE *)(a2 + 28);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 48);
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = &Windows::Internal::COperationLambdaVar<0,_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_,Windows::Internal::CBasicResult<unsigned char,0>,>::`vftable';
  `vector constructor iterator'(
    (char *)(a1 + 72),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  *(_DWORD *)(a1 + 64) = 0;
  return a1;
}
