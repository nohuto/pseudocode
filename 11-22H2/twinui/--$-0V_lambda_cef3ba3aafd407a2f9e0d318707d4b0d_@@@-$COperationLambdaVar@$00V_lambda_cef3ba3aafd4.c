/*
 * XREFs of ??$?0V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@@?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@$$QEAV_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@PEAUIPickerInitializationInfo@@@Z @ 0x180327B24
 * Callers:
 *     ??$MakeStagedAsyncOperation@VCUpdateFilesAsyncVectorViewResult@@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@VComTaskPoolHandler@Internal@5@UIPickerInitializationInfo@@V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@1@W4TrustLevel@@PEAUIPickerInitializationInfo@@$$QEAV_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@@Z @ 0x180328A08 (--$MakeStagedAsyncOperation@VCUpdateFilesAsyncVectorViewResult@@PEAU-$IVectorView@PEAVUpdateFile.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18009C7E0 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::COperationLambdaVar<1,_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::COperationLambdaVar<1,_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v5; // rcx
  _QWORD *v6; // rdx
  __int64 *v7; // rdi
  HRESULT AgileReference; // eax
  __int64 v9; // rsi
  char *v10; // r14
  _QWORD v12[2]; // [rsp+38h] [rbp-30h] BYREF
  GUID *v13; // [rsp+48h] [rbp-20h] BYREF

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vftable';
  *(_QWORD *)(a1 + 8) = *a2;
  v5 = (_QWORD *)(a1 + 16);
  v6 = a2 + 1;
  *v5 = 0LL;
  if ( v5 != v6 )
  {
    *v5 = *v6;
    *v6 = 0LL;
  }
  *(_QWORD *)a1 = &Windows::Internal::COperationLambdaVar<1,_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::`vftable';
  *(_DWORD *)(a1 + 24) = 0;
  v7 = (__int64 *)(a1 + 32);
  `eh vector constructor iterator'(
    (void *)(a1 + 32),
    8uLL,
    2,
    (void (*)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (*)(void *))Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>);
  v12[0] = a3;
  v12[1] = 0LL;
  v13 = &GUID_22b2c3ad_27be_4d12_a397_55af0e673d00;
  AgileReference = 0;
  v9 = 0LL;
  v10 = (char *)v12 - a1;
  do
  {
    if ( v9 )
      break;
    if ( *(__int64 *)((char *)v7 + (_QWORD)v10 - 32) )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v7);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         *(const IID **)((char *)v7 + (_QWORD)&v13 - a1 - 32),
                         *(IUnknown **)((char *)v7 + (_QWORD)v10 - 32),
                         (IAgileReference **)v7);
    }
    v9 = 1LL;
    ++v7;
  }
  while ( AgileReference >= 0 );
  *(_DWORD *)(a1 + 24) = AgileReference;
  return a1;
}
