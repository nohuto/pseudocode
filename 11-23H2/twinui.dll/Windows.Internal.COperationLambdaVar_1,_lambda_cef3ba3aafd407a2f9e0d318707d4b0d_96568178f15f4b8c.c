/*
 * XREFs of ??$UnmarshalAndCall@$0A@@?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@AEAAJAEBW4AsyncStage@12@AEAJAEAVCUpdateFilesAsyncVectorViewResult@@U?$sequence@$0A@@type_details@12@@Z
 * Callers:
 *     ?Run@?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCUpdateFilesAsyncVectorViewResult@@@Z
 * Callees:
 *     ??R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerInitializationInfo@@AEAVCUpdateFilesAsyncVectorViewResult@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar<1,_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::UnmarshalAndCall<0>(
        __int64 a1,
        int *a2,
        int *a3,
        Windows::Internal::CResultBase *a4)
{
  void *v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  void *v12; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  v12 = 0LL;
  v9 = *a3;
  if ( *a3 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v9 = Microsoft::WRL::AgileRef::InternalResolve(
           (Microsoft::WRL::AgileRef *)(a1 + 32),
           &GUID_22b2c3ad_27be_4d12_a397_55af0e673d00,
           &v12);
    *a3 = v9;
    v8 = v12;
  }
  v10 = _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()(a1 + 8, *a2, v9, (__int64)v8, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v10;
}
