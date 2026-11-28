/*
 * XREFs of ??$?0V_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@@?$COperationLambdaVar@$0A@V_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@QEAA@$$QEAV_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@@Z @ 0x180185904
 * Callers:
 *     ??$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPoolHandler@23@V_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@W4TrustLevel@@$$QEAV_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@@Z @ 0x180187CB4 (--$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPool_ea_180187CB4.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801501FC (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar<0,_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_,Windows::Internal::CHSTRINGResult,>::COperationLambdaVar<0,_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_,Windows::Internal::CHSTRINGResult,>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vftable';
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 24);
  *(_BYTE *)(a1 + 36) = *(_BYTE *)(a2 + 28);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  v3 = *(_QWORD *)(a2 + 48);
  v4 = (_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 56) = v3;
  v5 = (_QWORD *)(a1 + 64);
  *v5 = 0LL;
  if ( v5 != v4 )
  {
    *v5 = *v4;
    *v4 = 0LL;
  }
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)a1 = &Windows::Internal::COperationLambdaVar<0,_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_,Windows::Internal::CHSTRINGResult,>::`vftable';
  `vector constructor iterator'(
    (char *)(a1 + 80),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  *(_DWORD *)(a1 + 72) = 0;
  return a1;
}
