/*
 * XREFs of ??$UnmarshalAndCall@$0A@@?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@AEAAJAEBW4AsyncStage@12@AEAJAEAVCUpdateFilesAsyncVectorViewResult@@U?$sequence@$0A@@type_details@12@@Z @ 0x180328664
 * Callers:
 *     ?Run@?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x18032D090 (-Run@-$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVect.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18008D138 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerInitializationInfo@@AEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x180329BA4 (--R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerIn.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar<1,_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::UnmarshalAndCall<0>(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned int v6; // eax
  unsigned int v7; // ebx
  void *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  v6 = *a3;
  if ( (*a3 & 0x80000000) == 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    v6 = Microsoft::WRL::AgileRef::InternalResolve(
           (Microsoft::WRL::AgileRef *)(a1 + 32),
           &GUID_22b2c3ad_27be_4d12_a397_55af0e673d00,
           &v9);
    *a3 = v6;
  }
  v7 = _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()(a1 + 8, *a2, v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return v7;
}
