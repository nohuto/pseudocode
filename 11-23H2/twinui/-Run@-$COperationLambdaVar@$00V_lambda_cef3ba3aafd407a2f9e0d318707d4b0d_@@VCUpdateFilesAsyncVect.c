/*
 * XREFs of ?Run@?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x18032D090
 * Callers:
 *     <none>
 * Callees:
 *     ??$UnmarshalAndCall@$0A@@?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@AEAAJAEBW4AsyncStage@12@AEAJAEAVCUpdateFilesAsyncVectorViewResult@@U?$sequence@$0A@@type_details@12@@Z @ 0x180328664 (--$UnmarshalAndCall@$0A@@-$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VC.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar<1,_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::Run(
        __int64 a1,
        unsigned int a2,
        int a3)
{
  unsigned int v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = a3;
  v4 = a2;
  if ( a3 >= 0 )
    v5 = *(_DWORD *)(a1 + 24);
  return Windows::Internal::COperationLambdaVar<1,_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::UnmarshalAndCall<0>(
           a1,
           &v4,
           (unsigned int *)&v5);
}
