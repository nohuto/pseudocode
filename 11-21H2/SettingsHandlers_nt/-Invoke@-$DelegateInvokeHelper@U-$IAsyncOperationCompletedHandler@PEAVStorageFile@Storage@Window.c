/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@V_lambda_3437777eb2e70ccafaa79c33effb664d_@@$0?0PEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@W4AsyncStatus@23ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@U?$AggregateType@PEAVStorageFile@Storage@Windows@@PEAUIStorageFile@23@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@78ABI@@@Z @ 0x180186450
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??$_Notify@V_lambda_2880b5f102bccd2b5c977f3d892df2ad_@@@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_2880b5f102bccd2b5c977f3d892df2ad_@@@Z @ 0x1801823A4 (--$_Notify@V_lambda_2880b5f102bccd2b5c977f3d892df2ad_@@@-$CSingletonHelper@W4AccountImageEvent@D.c)
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801889F0 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorage.c)
 *     ?_ShowError@CAccountImageSingleton@DataModel@SystemSettings@@AEAAXPEAUHWND__@@J@Z @ 0x18018A080 (-_ShowError@CAccountImageSingleton@DataModel@SystemSettings@@AEAAXPEAUHWND__@@J@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IAsyncOperationCompletedHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Storage::StorageFile *,Windows::Storage::IStorageFile *>>::*)(Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *,enum ABI::Windows::Foundation::AsyncStatus)>::DelegateInvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,_lambda_3437777eb2e70ccafaa79c33effb664d_,-1,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *,enum ABI::Windows::Foundation::AsyncStatus>::Invoke(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v6; // rax
  __int64 v7; // rcx
  RTL_SRWLOCK *v8; // rcx
  struct Windows::Storage::IStorageFile *v9; // rbx
  HWND v10; // rdi
  SystemSettings::DataModel::CAccountImageSingleton *v11; // rcx
  int v12; // ebx
  unsigned int ***v13; // rdx
  SystemSettings::DataModel::CAccountImageSingleton *v14; // rcx
  struct Windows::Storage::IStorageFile *v15; // rcx
  unsigned int ***v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+28h] [rbp-20h] BYREF
  struct Windows::Storage::IStorageFile *v19; // [rsp+30h] [rbp-18h] BYREF
  unsigned int **v20; // [rsp+38h] [rbp-10h] BYREF
  int v21; // [rsp+70h] [rbp+28h] BYREF
  unsigned int *v22; // [rsp+78h] [rbp+30h] BYREF
  int v23; // [rsp+80h] [rbp+38h] BYREF
  unsigned int **v24; // [rsp+88h] [rbp+40h] BYREF

  v23 = 0;
  if ( a3 != 1 )
  {
    v18 = 0LL;
    v5 = **a2;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v18);
    v23 = v5(a2, &GUID_00000036_0000_0000_c000_000000000046, v6);
    if ( v23 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 64LL))(v18, &v23);
    v7 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  v19 = 0LL;
  if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), struct Windows::Storage::IStorageFile **))(*a2)[8])(
         a2,
         &v19) >= 0
    && (v9 = v19) != 0LL )
  {
    v10 = *(HWND *)(a1 + 16);
    v21 = 0;
    v22 = (unsigned int *)&v21;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_2880b5f102bccd2b5c977f3d892df2ad_>(
      v8,
      &v22);
    v12 = SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage(v11, v10, v9);
    if ( v12 < 0 )
    {
      LODWORD(v24) = 1;
      v17 = &v24;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_2880b5f102bccd2b5c977f3d892df2ad_>(
        v8,
        (unsigned int **)&v17);
      SystemSettings::DataModel::CAccountImageSingleton::_ShowError(v14, v10, v12);
      goto LABEL_13;
    }
    LODWORD(v22) = 2;
    v24 = &v22;
    v13 = &v24;
  }
  else
  {
    LODWORD(v17) = 1;
    v20 = (unsigned int **)&v17;
    v13 = &v20;
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_2880b5f102bccd2b5c977f3d892df2ad_>(
    v8,
    (unsigned int **)v13);
LABEL_13:
  v15 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return 0LL;
}
