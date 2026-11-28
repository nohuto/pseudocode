/*
 * XREFs of ??R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerInitializationInfo@@AEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x180329BA4
 * Callers:
 *     ??$UnmarshalAndCall@$0A@@?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@AEAAJAEBW4AsyncStage@12@AEAJAEAVCUpdateFilesAsyncVectorViewResult@@U?$sequence@$0A@@type_details@12@@Z @ 0x180328664 (--$UnmarshalAndCall@$0A@@-$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802C5E74 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ??$BeginInvoke@V_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x1803279E0 (--$BeginInvoke@V_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x1803291D8 (--0CPickerParameters@@QEAA@XZ.c)
 *     ??1CCallerInformation@@QEAA@XZ @ 0x1803297B4 (--1CCallerInformation@@QEAA@XZ.c)
 *     ??1CPickerResults@@QEAA@XZ @ 0x1803298B0 (--1CPickerResults@@QEAA@XZ.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x18032A6F4 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x18032A9DC (-Clear@CPickerParameters@@QEAAXXZ.c)
 *     ?Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z @ 0x18032C304 (-Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z.c)
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x1803461E8 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        Windows::Internal::CResultBase *a5)
{
  int v6; // ebx
  __int64 v8; // r9
  __int64 v9; // rdi
  CPickerInvoker *v12; // [rsp+20h] [rbp-E0h] BYREF
  int v13; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE *v14; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD *v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+40h] [rbp-C0h]
  _OWORD v17[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+80h] [rbp-80h]
  char v19; // [rsp+88h] [rbp-78h]
  _BYTE v20[192]; // [rsp+90h] [rbp-70h] BYREF

  v6 = a3;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      CPickerParameters::CPickerParameters((CPickerParameters *)v20);
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, v20);
      if ( v6 >= 0 )
      {
        v19 = 0;
        memset(v17, 0, sizeof(v17));
        v18 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)a4 + 32LL))(a4, v17);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 40LL))(a4, &v13);
          if ( v6 >= 0 )
          {
            v12 = 0LL;
            v9 = *(_QWORD *)(a1 + 8);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
            v14 = v20;
            v15 = v17;
            LODWORD(v16) = v13;
            v6 = CAsyncForwarder<CFilePickerInvoker>::BeginInvoke<_lambda_7e2d11f4dd7a2db6acde96370f594ac9_>(
                   v9,
                   (__int64)&v14,
                   (__int64 *)&v12);
            if ( v6 >= 0 )
            {
              v14 = 0LL;
              LODWORD(v15) = 0;
              v16 = 0LL;
              v6 = CPickerInvoker::Show(v12, *(HWND *)a1, (struct PICKER_RESULTS *)&v14);
              if ( v6 >= 0 )
                v6 = CUpdateFilesAsyncVectorViewResult::Initialize(a5, (const struct PICKER_RESULTS *)&v14);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v9 + 40));
              CPickerResults::~CPickerResults((CPickerResults *)&v14);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          }
        }
        CCallerInformation::~CCallerInformation((LPVOID *)v17);
      }
      CPickerParameters::Clear((CPickerParameters *)v20);
    }
    return (unsigned int)Windows::Internal::CResultBase::MapErrorIfCanceled(a5, v6);
  }
  if ( a2 == 2 )
    return (unsigned int)CAsyncForwarder<CFilePickerInvoker>::Cancel(*(_QWORD *)(a1 + 8));
  return (unsigned int)v6;
}
