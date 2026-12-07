/*
 * XREFs of ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCCurrentLocationRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequest@@@12@AEAVWeakRef@12@@Z
 *     ??$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestedEventArgs@@@12@$$QEAPEAVCCurrentLocationRequest@@@Z
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@QEAA@PEAVCFileOpenPickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62__0
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFileOpenPickerUIInternal::OnCurrentLocationRequested(CFileOpenPickerUIInternal *this)
{
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v2; // rbx
  unsigned int v3; // edi
  CCurrentLocationRequestedEventArgs **v4; // rax
  int v5; // r8d
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v6; // rdi
  CCurrentLocationRequestedEventArgs *v7; // rcx
  __int64 *v8; // rax
  int v9; // r8d
  __int64 v10; // rcx
  __int64 v12[3]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v13[3]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+50h] [rbp-30h]
  _BYTE v15[40]; // [rsp+58h] [rbp-28h] BYREF
  CCurrentLocationRequestedEventArgs *v16; // [rsp+A0h] [rbp+20h] BYREF
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v17; // [rsp+A8h] [rbp+28h] BYREF
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v18; // [rsp+B0h] [rbp+30h] BYREF

  Microsoft::WRL::Details::Make<CCurrentLocationRequest,Microsoft::WRL::WeakRef &>((__int64 *)&v17, (__int64 *)this + 8);
  v2 = v17;
  if ( v17 )
  {
    v18 = v17;
    v4 = Microsoft::WRL::Details::Make<CCurrentLocationRequestedEventArgs,CCurrentLocationRequest *>(&v16, &v18);
    v6 = *v4;
    v18 = *v4;
    *v4 = 0LL;
    v7 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(CCurrentLocationRequestedEventArgs *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( v6 )
    {
      CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
        (__int64)v12,
        (int (__fastcall ***)(_QWORD, GUID *, IUnknown **))this - 3,
        v5);
      lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62__0(
        (__int64)v13,
        (__int64)v12,
        (__int64 *)&v17);
      v8 = (__int64 *)lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_(
                        (__int64)v15,
                        (__int64)v13);
      v3 = STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___(
             v8,
             (IUnknown *)v6,
             v9);
      v10 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v13);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v12);
    }
    else
    {
      v3 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  else
  {
    v3 = -2147024882;
  }
  if ( v2 )
  {
    (*(void (__fastcall **)(struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v3;
}
