/*
 * XREFs of _lambda_d97ce165b3799ea62698d4e1eeb3cef6_::operator() @ 0x1801415DC
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_::_)(Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_d97ce165b3799ea62698d4e1eeb3cef6___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x180142860 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_180142860.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180140598 (--$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIImmersiveAppCrus.c)
 */

__int64 __fastcall lambda_d97ce165b3799ea62698d4e1eeb3cef6_::operator()(
        Microsoft::WRL::AgileRef *this,
        __int64 *a2,
        int a3)
{
  __int64 v4; // rsi
  int v6; // ebx
  int v8; // [rsp+50h] [rbp+20h] BYREF
  int v9; // [rsp+60h] [rbp+30h] BYREF
  struct IUnknown *v10; // [rsp+68h] [rbp+38h] BYREF

  v8 = 0;
  v4 = *a2;
  if ( a3 == 1 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *, int *))(v4 + 64))(a2, &v8);
  }
  else
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    v6 = (*(__int64 (__fastcall **)(__int64 *, GUID *, struct IUnknown **))v4)(
           a2,
           &GUID_00000036_0000_0000_c000_000000000046,
           &v10);
    if ( v6 >= 0 )
    {
      v9 = -2147418113;
      v6 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v10->__vftable[2].Release)(v10, &v9);
      if ( v6 >= 0 )
        v6 = v9;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  }
  if ( v6 < 0 || !v8 )
  {
    v10 = 0LL;
    if ( (int)AgileGitPtr::CopyLocal<IImmersiveAppCrusher>(this, &v10) >= 0 )
      ((void (__fastcall *)(struct IUnknown *, _QWORD, __int64))v10->__vftable[1].AddRef)(
        v10,
        *((_QWORD *)this + 1),
        8LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  }
  return 0LL;
}
