/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___ @ 0x1803CC5D0
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_4af098f92d5666742543a53418d89411___ @ 0x1803CE164 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__boo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18014FC8C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1803CEE8C (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v7; // rcx
  HRESULT AgileReference; // eax
  unsigned __int64 v9; // rsi
  IUnknown *v10; // rbp
  __int64 *v11; // rbx
  _QWORD v13[2]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v14[3]; // [rsp+30h] [rbp-58h] BYREF
  IID *riid[2]; // [rsp+48h] [rbp-40h]

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vftable';
  v7 = (_QWORD *)(a1 + 8);
  *v7 = 0LL;
  if ( v7 != a2 )
  {
    *v7 = *a2;
    *a2 = 0LL;
  }
  v7[1] = a2[1];
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(v7 + 2),
    (const struct Windows::Internal::AsyncWindowOperation *)(a2 + 2));
  *(_QWORD *)a1 = off_18047D0E0;
  *(_DWORD *)(a1 + 56) = 0;
  `vector constructor iterator'(
    (char *)(a1 + 64),
    8LL,
    3LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  v13[1] = 0LL;
  v14[0] = a3;
  v14[1] = a4;
  v14[2] = 0LL;
  riid[0] = &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  riid[1] = &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  AgileReference = 0;
  v9 = 0LL;
  do
  {
    if ( v9 >= 2 )
      break;
    v10 = (IUnknown *)v14[v9];
    if ( v10 )
    {
      v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)&v14[v9 + 8] + a1 - (_QWORD)v14,
                          v13);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v11);
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, riid[v9], v10, (IAgileReference **)v11);
    }
    ++v9;
  }
  while ( AgileReference >= 0 );
  *(_DWORD *)(a1 + 56) = AgileReference;
  return a1;
}
