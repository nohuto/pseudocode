/*
 * XREFs of _lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::operator() @ 0x1800A7CE8
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800AD840 (std--_Func_impl_std--_Callable_obj__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__0__std_ea_1800AD840.c)
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180007C18 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007B950 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_a638844a1edcced62d44c95b6418a887___ @ 0x1800A676C (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--ApplicationModel--Stor.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180161308 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x18016555C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@UIAppInstallItem@23456@@@YAJPEAU?$IAsyncOperation@PEAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18022F9C8 (--$BlockOnCompletionAndGetResults@PEAVAppInstallItem@InstallControl@Preview@Store@ApplicationMod.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::operator()(const WCHAR **a1)
{
  char v2; // r14
  unsigned int v3; // r8d
  PVOID Reserved1; // rsi
  const WCHAR *v6; // r13
  __int64 v7; // rdi
  void (__fastcall *v8)(__int64, PVOID, __int64 *); // rbx
  __int64 v9; // rbx
  __int64 v10; // rdi
  void (__fastcall *v11)(__int64, PVOID, _QWORD, _QWORD, char, __int64 *); // rbx
  __int64 v12; // rbx
  void (__fastcall *v13)(__int64, __int64, const WCHAR *); // rsi
  __int64 *v14; // rax
  __int64 v15; // rcx
  char v16; // [rsp+20h] [rbp-49h]
  char v17[8]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18; // [rsp+48h] [rbp-21h] BYREF
  __int64 v19; // [rsp+50h] [rbp-19h] BYREF
  struct IInspectable *v20; // [rsp+58h] [rbp-11h] BYREF
  __int64 v21; // [rsp+60h] [rbp-9h] BYREF
  __int64 v22; // [rsp+68h] [rbp-1h] BYREF
  HSTRING_HEADER v23; // [rsp+70h] [rbp+7h] BYREF
  __int64 v24; // [rsp+88h] [rbp+1Fh]

  v2 = 0;
  v20 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)a1, &v20) < 0 )
    goto LABEL_2;
  if ( v20 )
  {
    v18 = 0LL;
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, a1 + 2, v3)[1].Reserved.Reserved1;
    v24 = 0LL;
    v6 = a1[1];
    v7 = *((_QWORD *)v6 + 15);
    v8 = *(void (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v7 + 192LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v8(v7, Reserved1, &v18);
    v17[0] = 1;
    v9 = v18;
    if ( (int)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(v18) < 0
      || (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 64LL))(v9, v17) < 0
      || !v17[0] )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      goto LABEL_13;
    }
    v19 = 0LL;
    v10 = *((_QWORD *)v6 + 15);
    v11 = *(void (__fastcall **)(__int64, PVOID, _QWORD, _QWORD, char, __int64 *))(*(_QWORD *)v10 + 152LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v16 = 0;
    v11(v10, Reserved1, 0LL, 0LL, v16, &v19);
    v21 = 0LL;
    if ( (int)BlockOnCompletionAndGetResults<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>(
                v19,
                &v21) < 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
LABEL_2:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      return 0;
    }
    v12 = v21;
    v13 = *(void (__fastcall **)(__int64, __int64, const WCHAR *))(*(_QWORD *)v21 + 112LL);
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v23, (const struct Microsoft::WRL::WeakRef *)a1);
    *(_QWORD *)&v23.Reserved.Reserved2[8] = v6;
    *(_QWORD *)&v23.Reserved.Reserved2[16] = a1[3];
    v14 = Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_a638844a1edcced62d44c95b6418a887___(
            &v22,
            (__int64)&v23);
    v13(v12, *v14, v6 + 64);
    v15 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  v2 = 1;
LABEL_13:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  return v2;
}
